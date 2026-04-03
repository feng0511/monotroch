/*
 * tune.c
 *
 *  Created on: 2025锟斤拷2锟斤拷27锟斤拷
 *      Author: yuan
 */
#include "tune.h"

float data_Get;
uint8_t DataBuff[512];
uint8_t RxBuffer[1];
uint16_t RxLine = 0;

float Get_Data(void)
{
    uint8_t data_Start_Num = 0; // 锟斤拷录锟斤拷锟斤拷位锟斤拷始锟侥地凤拷
    uint8_t data_End_Num = 0; // 锟斤拷录锟斤拷锟斤拷位锟斤拷锟斤拷锟侥地凤拷
    uint8_t data_Num = 0; // 锟斤拷录锟斤拷锟斤拷位锟斤拷
    uint8_t minus_Flag = 0; // 锟叫讹拷锟角诧拷锟角革拷锟斤拷
    float data_return = 0; // 锟斤拷锟斤拷锟矫碉拷锟斤拷锟斤拷锟斤拷
    for(uint8_t i=0;i<512;i++) // 锟斤拷锟揭等号和革拷叹锟脚碉拷位锟斤拷
    {
        if(DataBuff[i] == '=') data_Start_Num = i + 1; // +1锟斤拷直锟接讹拷位锟斤拷锟斤拷锟斤拷锟斤拷始位
        if(DataBuff[i] == '!')
        {
            data_End_Num = i - 1;
            break;
        }
    }
    if(DataBuff[data_Start_Num] == '-') // 锟斤拷锟斤拷歉锟斤拷锟�
    {
        data_Start_Num += 1; // 锟斤拷锟斤拷一位锟斤拷锟斤拷锟斤拷位
        minus_Flag = 1; // 锟斤拷锟斤拷flag
    }
    data_Num = data_End_Num - data_Start_Num + 1;
    if(data_Num == 4) // 锟斤拷锟捷癸拷4位
    {
        data_return = (DataBuff[data_Start_Num]-48)  + (DataBuff[data_Start_Num+2]-48)*0.1f +
                (DataBuff[data_Start_Num+3]-48)*0.01f;
    }
    else if(data_Num == 5) // 锟斤拷锟捷癸拷5位
    {
        data_return = (DataBuff[data_Start_Num]-48)*10 + (DataBuff[data_Start_Num+1]-48) + (DataBuff[data_Start_Num+3]-48)*0.1f +
                (DataBuff[data_Start_Num+4]-48)*0.01f;
    }
    else if(data_Num == 6) // 锟斤拷锟捷癸拷6位
    {
        data_return = (DataBuff[data_Start_Num]-48)*100 + (DataBuff[data_Start_Num+1]-48)*10 + (DataBuff[data_Start_Num+2]-48) +
                (DataBuff[data_Start_Num+4]-48)*0.1f + (DataBuff[data_Start_Num+5]-48)*0.01f;
    }
    if(minus_Flag == 1)  data_return = -data_return;
    return data_return;
}

void USART_PID_Adjust(void)
{
    data_Get = Get_Data(); // 锟斤拷沤锟斤拷盏锟斤拷锟斤拷锟斤拷锟�
//    switch(DataBuff[0])
//    {
//        case 'P':
//        switch(DataBuff[1])
//        {
//            case '1':
//            switch(DataBuff[2])
//            {
//                case '1':cascade_ang_vel.kp = data_Get;break;
//                case '2':cascade_ang.kp = data_Get;break;
//                case '3':cascade_vel.kp = data_Get;break;
//            }break;
//            case '2':
//            switch(DataBuff[2])
//            {
//                case '1':cascade_ang_vel_p.kp = data_Get;break;
//                case '2':cascade_ang_p.kp = data_Get;break;
//                case '3':cascade_vel_p.kp = data_Get;break;
//            }break;
//            case '3':
//            switch(DataBuff[2])
//            {
//                case '1':cascade_ang_vel_y.kp = data_Get;break;
//                case '2':cascade_ang_y.kp = data_Get;break;
//                case '3':cascade_vel_y.kp = data_Get;break;
//            }break;
//        }break;
//        case 'I':
//        switch(DataBuff[1])
//        {
//            case '1':
//            switch(DataBuff[2])
//            {
//                case '1':cascade_ang_vel.ki = data_Get;break;
//                case '2':cascade_ang.ki = data_Get;break;
//                case '3':cascade_vel.ki = data_Get;break;
//            }break;
//            case '2':
//            switch(DataBuff[2])
//            {
//                case '1':cascade_ang_vel_p.ki = data_Get;break;
//                case '2':cascade_ang_p.ki = data_Get;break;
//                case '3':cascade_vel_p.ki = data_Get;break;
//                //case '4':K_angle_yawan    = data_Get;break;
//                //case '5':K_angle_yawan_cam= data_Get;break;
//            }
//            break;
//            case '3':
//            switch(DataBuff[2])
//            {
//                case '1':cascade_ang_vel_y.ki = data_Get;break;
//                case '2':cascade_ang_y.ki = data_Get;break;
//                case '3':cascade_vel_y.ki = data_Get;break;
//            }break;
//        }break;
//        case 'D':
//        switch(DataBuff[1])
//        {
//            case '1':
//            switch(DataBuff[2])
//            {
//                case '1':cascade_ang_vel.kd = data_Get;break;
//                case '2':cascade_ang.kd= data_Get;break;
//                case '3':cascade_vel.kd = data_Get;break;
//            }break;
//            case '2':
//            switch(DataBuff[2])
//            {
//                case '1':cascade_ang_vel_p.kd = data_Get;break;
//                case '2':cascade_ang_p.kd = data_Get;break;
//                case '3':cascade_vel_p.kd = data_Get;break;
//            }break;
//            case '3':
//            switch(DataBuff[2])
//            {
//                case '1':cascade_ang_vel_y.kd = data_Get;break;
//                case '2':cascade_ang_y.kd = data_Get;break;
//                case '3':cascade_vel_y.kd = data_Get;break;
//            }break;
//        }break;
//        case 'M':
//            switch(DataBuff[1])
//            {
//                case '1':
//                    {
//                        balance_angle_y_cam  = data_Get;
//                        balance_angle_y = balance_angle_y_cam;
//                    }break;//锟斤拷锟斤拷锟斤拷
//                case '2':
//                    {
//                        balance_angle_x_cam = data_Get;
//                        balance_angle_x = balance_angle_x_cam;
//                    }break;//pitch锟斤拷锟斤拷锟斤拷
//                case '3':
//                    {
//                        //锟斤拷锟斤拷锟斤拷锟斤拷
//                        //写锟斤拷锟劫度伙拷锟斤拷转锟斤拷锟叫关诧拷锟斤拷
//                        pid_write_eeprom(&cascade_vel, &cascade_vel_p, &cascade_ang, &cascade_ang_p, &cascade_ang_vel, &cascade_ang_vel_p,&cascade_vel_y,&cascade_ang_y,&cascade_ang_vel_y);
//                        ctrl_write_eeprom();
//                        ctrl_write_eeprom_rtk();
//                    }break;
//                case '4':
//                    {
//                        balance_angle_y_rtk  = data_Get;
//                        balance_angle_y = balance_angle_y_rtk;
//                    }break;
//                case '5':
//                    {
//                        balance_angle_x_rtk  = data_Get;
//                        balance_angle_x = balance_angle_x_rtk;
//                    }break;
//                case '6': Yaw_err= data_Get;break;
//            }break;
//          case 'R': my_core_1();break;
//    }
}

void set_parameter(float *variable, int channel)
{
    if (channel >= 0 && channel <= 7) {
        if (seekfree_assistant_parameter_update_flag[channel])
        {
            seekfree_assistant_parameter_update_flag[channel] = 0;
            *variable = seekfree_assistant_parameter[channel];
        }
    }
}

void set_parameter_update(void)
{
    seekfree_assistant_data_analysis();
//    set_parameter(&mahony_filter.Kp, 0,0,10);
//    set_parameter(&mahony_filter.Ki, 1,0,10);
    set_parameter(&cascade_ang_vel_roll.kp, 0);
    set_parameter(&cascade_ang_vel_roll.ki, 1);
    set_parameter(&cascade_ang_roll.kp, 2);
    set_parameter(&cascade_vel_roll.kp, 3);
    set_parameter(&cascade_ang_vel_pitch.kp, 4);
    set_parameter(&cascade_ang_vel_pitch.ki, 5);
    set_parameter(&cascade_ang_pitch.kp, 6);
    set_parameter(&cascade_vel_pitch.kp, 7);
}

void set_parameter_update_y(void)
{
    seekfree_assistant_data_analysis();
    set_parameter(&mono_params.turn_k1_l, 0);
    set_parameter(&mono_params.turn_k2_l, 1);
    set_parameter(&mono_params.turn_k1_r, 2);
    set_parameter(&mono_params.turn_k2_r, 3);
    set_parameter(&mono_params.turn_k1_p_l, 4);
}

void oscilloscope_send_update(void)
{
//    seekfree_assistant_oscilloscope_data.channel_num=8;
//    seekfree_assistant_oscilloscope_data.data[0]=cascade_vel_out;
//    seekfree_assistant_oscilloscope_data.data[1]=mahony_filter.roll;
//    seekfree_assistant_oscilloscope_data.data[2]=cascade_angle_out;
//    seekfree_assistant_oscilloscope_data.data[3]=mahony_filter.gyro.x;
//    seekfree_assistant_oscilloscope_data.data[4]=cascade_vel_out_p;
//    seekfree_assistant_oscilloscope_data.data[5]=mahony_filter.pitch;
//    seekfree_assistant_oscilloscope_data.data[6]=cascade_angle_out_p;
//    seekfree_assistant_oscilloscope_data.data[7]=mahony_filter.gyro.y;
//    seekfree_assistant_oscilloscope_send(&seekfree_assistant_oscilloscope_data);

    seekfree_assistant_oscilloscope_data.channel_num=6;
//    seekfree_assistant_oscilloscope_data.data[0]=cascade_vel_out_p;
//    seekfree_assistant_oscilloscope_data.data[0]=cascade_angle_out_p;
//    seekfree_assistant_oscilloscope_data.data[1]=cascade_angle_vel_out_p;
//    seekfree_assistant_oscilloscope_data.data[3]=real_mid_speed;
//    seekfree_assistant_oscilloscope_data.data[4]=mahony_filter.pitch;
    seekfree_assistant_oscilloscope_data.data[0]=imu660rb_gyro_x;
    seekfree_assistant_oscilloscope_data.data[1]=imu660rb_acc_y;
    seekfree_assistant_oscilloscope_data.data[2]=imu660rb_gyro_y;
    seekfree_assistant_oscilloscope_data.data[3]=imu660rb_acc_x;
    seekfree_assistant_oscilloscope_data.data[4]=imu660rb_gyro_z;
    seekfree_assistant_oscilloscope_data.data[5]=imu660rb_acc_z;
    seekfree_assistant_oscilloscope_send(&seekfree_assistant_oscilloscope_data);
}

void oscilloscope_send_update_y(void)
{
    seekfree_assistant_oscilloscope_data.channel_num=8;
    seekfree_assistant_oscilloscope_data.data[0]=mono_beacon.Yaw_err;
    seekfree_assistant_oscilloscope_data.data[1]=cascade_angle_out_y;
    seekfree_assistant_oscilloscope_data.data[2]=mahony_filter.gyro.z;
    seekfree_assistant_oscilloscope_data.data[3]=cascade_angle_vel_out_y;
    seekfree_assistant_oscilloscope_data.data[4]=real_mid_speed*0.001f;
    seekfree_assistant_oscilloscope_data.data[5]=mono_beacon.dynamic_zero_roll;
    seekfree_assistant_oscilloscope_data.data[6]=mahony_filter.roll;
    seekfree_assistant_oscilloscope_data.data[7]=mono_beacon.dynamic_zero_pitch;
    seekfree_assistant_oscilloscope_send(&seekfree_assistant_oscilloscope_data);
}
