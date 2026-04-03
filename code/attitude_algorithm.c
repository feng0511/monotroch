/*
 * attitude_algorithm.c
 *
 *  Created on: 2025��3��7��
 *      Author: yuan
 */

#include "attitude_algorithm.h"

struct MAHONY_FILTER_t mahony_filter;
Axis3f acc;
Axis3f gyro;
float gyro_offset[3] = {0};
float yaw_current=0,yaw_last=0,yaw_error=0;

float inv_Sqrt(float x) {
    if (x <= 0.0f) {
        // ����Ƿ����루��������������
        return 0.0f; // �򷵻�һ������ֵ���� 1e6��
    }

    // ʹ�� union ��ȫ�ؽ�������˫�أ�����ָ��ǿ��ת����
    union {
        float f;
        int i;
    } u;

    u.f = x;
    u.i = 0x5F3759DF - (u.i >> 1);        // ħ������
    float y = u.f;                         // ��ʼ����ֵ

    // һ��ţ�ٵ�����߾���
    y = y * (1.5f - (0.5f * x * y * y));   // ������ʽ
    return y;
}

/*������ת����*/
void RotationMatrix_update(struct MAHONY_FILTER_t *mahony_filter)
{
    float q1q1 = mahony_filter->q1 * mahony_filter->q1;
    float q2q2 = mahony_filter->q2 * mahony_filter->q2;
    float q3q3 = mahony_filter->q3 * mahony_filter->q3;

    float q0q1 = mahony_filter->q0 * mahony_filter->q1;
    float q0q2 = mahony_filter->q0 * mahony_filter->q2;
    float q0q3 = mahony_filter->q0 * mahony_filter->q3;
    float q1q2 = mahony_filter->q1 * mahony_filter->q2;
    float q1q3 = mahony_filter->q1 * mahony_filter->q3;
    float q2q3 = mahony_filter->q2 * mahony_filter->q3;

    mahony_filter->rMat[0][0] = 1.0f - 2.0f * q2q2 - 2.0f * q3q3;
    mahony_filter->rMat[0][1] = 2.0f * (q1q2 + -q0q3);
    mahony_filter->rMat[0][2] = 2.0f * (q1q3 - -q0q2);

    mahony_filter->rMat[1][0] = 2.0f * (q1q2 - -q0q3);
    mahony_filter->rMat[1][1] = 1.0f - 2.0f * q1q1 - 2.0f * q3q3;
    mahony_filter->rMat[1][2] = 2.0f * (q2q3 + -q0q1);

    mahony_filter->rMat[2][0] = 2.0f * (q1q3 + -q0q2);
    mahony_filter->rMat[2][1] = 2.0f * (q2q3 - -q0q1);
    mahony_filter->rMat[2][2] = 1.0f - 2.0f * q1q1 - 2.0f * q2q2;
}

// �������Ǻͼ��ٶȼƵ�����ֵ�����˲����ṹ��
void mahony_input(struct MAHONY_FILTER_t *mahony_filter,Axis3f gyro,Axis3f acc)
{
    mahony_filter->gyro = gyro;
    mahony_filter->acc = acc;
}

// ʹ��Mahony�㷨�����˲���״̬
void mahony_update(struct MAHONY_FILTER_t *mahony_filter)
{
    float normalise;
    float ex,ey,ez;

    /*���ٶȣ���ת����*/
    mahony_filter->gyro.x *= DEG2RAD;        /* ��ת���� */
    mahony_filter->gyro.y *= DEG2RAD;
    mahony_filter->gyro.z *= DEG2RAD;
    /*��λ�����ټƲ���ֵ*/
    normalise = inv_Sqrt(mahony_filter->acc.x * mahony_filter->acc.x + mahony_filter->acc.y * mahony_filter->acc.y + mahony_filter->acc.z * mahony_filter->acc.z);
    mahony_filter->acc.x *= normalise;
    mahony_filter->acc.y *= normalise;
    mahony_filter->acc.z *= normalise;

    /*���ټƶ�ȡ�ķ������������ټƷ���Ĳ�ֵ����������˼���*/
    ex = (mahony_filter->acc.y * mahony_filter->rMat[2][2] - mahony_filter->acc.z * mahony_filter->rMat[2][1]);
    ey = (mahony_filter->acc.z * mahony_filter->rMat[2][0] - mahony_filter->acc.x * mahony_filter->rMat[2][2]);
    ez = (mahony_filter->acc.x * mahony_filter->rMat[2][1] - mahony_filter->acc.y * mahony_filter->rMat[2][0]);

    /*����ۼƣ�����ֳ������*/
    mahony_filter->exInt += mahony_filter->Ki * ex * mahony_filter->dt ;
    mahony_filter->eyInt += mahony_filter->Ki * ey * mahony_filter->dt ;
    mahony_filter->ezInt += mahony_filter->Ki * ez * mahony_filter->dt ;

    /*�ò���������PI����������ƫ�����������ݶ����е�ƫ����*/
    mahony_filter->gyro.x += mahony_filter->Kp * ex + mahony_filter->exInt;
    mahony_filter->gyro.y += mahony_filter->Kp * ey + mahony_filter->eyInt;
    mahony_filter->gyro.z += mahony_filter->Kp * ez + mahony_filter->ezInt;

    /* һ�׽����㷨����Ԫ���˶�ѧ���̵���ɢ����ʽ�ͻ��� */
    float q0Last = mahony_filter->q0;
    float q1Last = mahony_filter->q1;
    float q2Last = mahony_filter->q2;
    float q3Last = mahony_filter->q3;
    float halfT = mahony_filter->dt * 0.5f;
    mahony_filter->q0 += (-q1Last * mahony_filter->gyro.x - q2Last * mahony_filter->gyro.y - q3Last * mahony_filter->gyro.z) * halfT;
    mahony_filter->q1 += ( q0Last * mahony_filter->gyro.x + q2Last * mahony_filter->gyro.z - q3Last * mahony_filter->gyro.y) * halfT;
    mahony_filter->q2 += ( q0Last * mahony_filter->gyro.y - q1Last * mahony_filter->gyro.z + q3Last * mahony_filter->gyro.x) * halfT;
    mahony_filter->q3 += ( q0Last * mahony_filter->gyro.z + q1Last * mahony_filter->gyro.y - q2Last * mahony_filter->gyro.x) * halfT;

    /*��λ����Ԫ��*/
    normalise = inv_Sqrt(mahony_filter->q0 * mahony_filter->q0 +
                        mahony_filter->q1 * mahony_filter->q1 +
                        mahony_filter->q2 * mahony_filter->q2 +
                        mahony_filter->q3 * mahony_filter->q3);
    mahony_filter->q0 *= normalise;
    mahony_filter->q1 *= normalise;
    mahony_filter->q2 *= normalise;
    mahony_filter->q3 *= normalise;

    /*������ת����*/
    mahony_filter->RotationMatrix_update(mahony_filter);
}

// ����ת��������ȡ��̬��
void mahony_output(struct MAHONY_FILTER_t *mahony_filter)
{
    /*����roll pitch yaw ŷ����*/
    mahony_filter->pitch = -asinf(mahony_filter->rMat[2][0]) * RAD2DEG;
    mahony_filter->roll = atan2f(mahony_filter->rMat[2][1], mahony_filter->rMat[2][2]) * RAD2DEG;
    mahony_filter->yaw = atan2f(mahony_filter->rMat[1][0], mahony_filter->rMat[0][0]) * RAD2DEG;
}

// ��ʼ��Mahony�˲����Ĳ����ͺ���ָ��
void mahony_init(struct MAHONY_FILTER_t *mahony_filter,float Kp,float Ki,float dt)
{
    mahony_filter->Kp = Kp;
    mahony_filter->Ki = Ki;
    mahony_filter->dt = dt;
    mahony_filter->q0 = 1;
    mahony_filter->mahony_input = mahony_input;
    mahony_filter->mahony_update = mahony_update;
    mahony_filter->mahony_output = mahony_output;
    mahony_filter->RotationMatrix_update = RotationMatrix_update;
}

void imu660ra_GetData(void)
{
    imu660ra_get_acc();
    imu660ra_get_gyro();

    mahony_filter.acc.x = (float)imu660ra_acc_x * 0.0002441f *9.80665f;
    mahony_filter.acc.y = (float)imu660ra_acc_y * 0.0002441f *9.80665f;
    mahony_filter.acc.z = (float)imu660ra_acc_z * 0.0002441f *9.80665f;

//    mahony_filter.gyro.x = ((float)imu660ra_gyro_x - gyro_offset[0]) * 0.0609756f;
//    mahony_filter.gyro.y = ((float)imu660ra_gyro_y - gyro_offset[1]) * 0.0609756f;
//    mahony_filter.gyro.z = ((float)imu660ra_gyro_z - gyro_offset[2]) * 0.0609756f;
    mahony_filter.gyro.x = (float)imu660ra_gyro_x * 0.0609756f;
    mahony_filter.gyro.y = (float)imu660ra_gyro_y * 0.0609756f;
    mahony_filter.gyro.z = (float)imu660ra_gyro_z * 0.0609756f;
}

void imu660rb_GetData(void)
{
    imu660rb_get_gyro();
    imu660rb_get_acc();

//    mahony_filter.acc.x = (float)imu660rb_acc_x * 0.000244f *9.80665f;
//    mahony_filter.acc.y = (float)imu660rb_acc_y * 0.000244f *9.80665f;
//    mahony_filter.acc.z = (float)imu660rb_acc_z * 0.000244f *9.80665f;
//
//    mahony_filter.gyro.x = ((float)imu660rb_gyro_x - gyro_offset[0]) * 0.06993f;
//    mahony_filter.gyro.y = ((float)imu660rb_gyro_y - gyro_offset[1]) * 0.06993f;
//    mahony_filter.gyro.z = ((float)imu660rb_gyro_z - gyro_offset[2]) * 0.06993f;
    mahony_filter.acc.x = (float)imu660rb_acc_y * 0.000244f *9.80665f;
    mahony_filter.acc.y = (float)imu660rb_acc_z * 0.000244f *9.80665f;
    mahony_filter.acc.z = (float)imu660rb_acc_x * 0.000244f *9.80665f;

//    mahony_filter.gyro.x = ((float)imu660rb_gyro_y - gyro_offset[0]) * 0.06993f;
//    mahony_filter.gyro.y = ((float)imu660rb_gyro_z - gyro_offset[1]) * 0.06993f;
//    mahony_filter.gyro.z = ((float)imu660rb_gyro_x - gyro_offset[2]) * 0.06993f;
    mahony_filter.gyro.x = (float)imu660rb_gyro_y * 0.06993f;
    mahony_filter.gyro.y = (float)imu660rb_gyro_z * 0.06993f;
    mahony_filter.gyro.z = (float)imu660rb_gyro_x * 0.06993f;
}

void mohony_filter_update_ra(void)
{
    imu660ra_GetData();

    mahony_input(&mahony_filter,mahony_filter.gyro,mahony_filter.acc);
    mahony_update(&mahony_filter);
    mahony_output(&mahony_filter);

    yaw_current=mahony_filter.yaw;
    yaw_error = yaw_current - yaw_last;
    if (fabs(yaw_error) > 0.003f){mahony_filter.True_yaw = mahony_filter.True_yaw + yaw_error;}
    yaw_last=mahony_filter.yaw;

}

void mohony_filter_update_rb(void)
{
    imu660rb_GetData();

    mahony_input(&mahony_filter,mahony_filter.gyro,mahony_filter.acc);
    mahony_update(&mahony_filter);
    mahony_output(&mahony_filter);

    yaw_current=mahony_filter.yaw;
    yaw_error = yaw_current - yaw_last;
    if (fabs(yaw_error) > 0.003f){mahony_filter.True_yaw = mahony_filter.True_yaw + yaw_error;}
    yaw_last=mahony_filter.yaw;

}
// ��̬У׼�������贫������ֹ��
void gyro_static_calibration(Axis3f *gyro, uint16_t sample_count)
{
    static float sum[3] = {0};
    static uint16_t cnt = 0;

    sum[0] += imu660ra_gyro_x;
    sum[1] += imu660ra_gyro_y;
    sum[2] += imu660ra_gyro_z;
    cnt++;

    // �ﵽ�������������ƽ��ֵ
    if (cnt >= sample_count) {
        gyro_offset[0] = sum[0] / cnt;
        gyro_offset[1] = sum[1] / cnt;
        gyro_offset[2] = sum[2] / cnt;
        cnt = 0;  // ���ü�����
    }
}

void mohony_test_ra(void)
{
    imu660ra_init();
    mahony_init(&mahony_filter,1.5f,0.001f,0.005f);
    pit_init(CCU60_CH1, 5000);
    char txt[32];
    while (TRUE)
    {
        sprintf(txt,"acc_x:%.2f",mahony_filter.acc.x);
        ips200_show_string(40,40,txt);
        sprintf(txt,"acc_y:%.2f",mahony_filter.acc.y);
        ips200_show_string(40,60,txt);
        sprintf(txt,"acc_z:%.2f",mahony_filter.acc.z);
        ips200_show_string(40,80,txt);

        sprintf(txt,"gyro_x:%.2f",mahony_filter.gyro.x);
        ips200_show_string(40,100,txt);
        sprintf(txt,"gyro_y:%.2f",mahony_filter.gyro.y);
        ips200_show_string(40,120,txt);
        sprintf(txt,"gyro_z:%.2f",mahony_filter.gyro.z);
        ips200_show_string(40,140,txt);

        sprintf(txt,"pitch:%.2f",mahony_filter.pitch);
        ips200_show_string(40,160,txt);
        sprintf(txt,"roll:%.2f",mahony_filter.roll);
        ips200_show_string(40,180,txt);
        sprintf(txt,"yaw:%.2f",mahony_filter.yaw);
        ips200_show_string(40,200,txt);
    }
}

void mohony_test_rb(void)
{
    imu660rb_init();
    mahony_init(&mahony_filter,1.5f,0.001f,0.005f);
    pit_init(CCU60_CH1, 5000);
    char txt[32];
    while (TRUE)
    {
        if(key3_count==1)
        {
            key1_count=7;
            key2_count=0;
            key3_count=0;
            ips200_clear();
            break;
        }

        sprintf(txt,"acc_x:%.2f",mahony_filter.acc.x);
        ips200_show_string(40,40,txt);
        sprintf(txt,"acc_y:%.2f",mahony_filter.acc.y);
        ips200_show_string(40,60,txt);
        sprintf(txt,"acc_z:%.2f",mahony_filter.acc.z);
        ips200_show_string(40,80,txt);

        sprintf(txt,"gyro_x:%.2f",mahony_filter.gyro.x);
        ips200_show_string(40,100,txt);
        sprintf(txt,"gyro_y:%.2f",mahony_filter.gyro.y);
        ips200_show_string(40,120,txt);
        sprintf(txt,"gyro_z:%.2f",mahony_filter.gyro.z);
        ips200_show_string(40,140,txt);

        sprintf(txt,"pitch:%.2f",mahony_filter.pitch);
        ips200_show_string(40,160,txt);
        sprintf(txt,"roll:%.2f",mahony_filter.roll);
        ips200_show_string(40,180,txt);
        sprintf(txt,"yaw:%.2f",mahony_filter.yaw);
        ips200_show_string(40,200,txt);
    }
}
