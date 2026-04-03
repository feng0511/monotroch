/*
 * attitude_algorithm.h
 *
 *  Created on: 2025年3月7日
 *      Author: yuan
 */

#ifndef _ATTITUDE_ALGORITHM_H_
#define _ATTITUDE_ALGORITHM_H_

#include "zf_common_headfile.h"

#define M_PI 3.1415926f
#define RAD2DEG (180.0f / M_PI)
#define DEG2RAD (M_PI / 180.0f)

struct MAHONY_FILTER_t;

// 定义 MAHONY_FILTER_t 结构体，用于封装 Mahony 滤波器的数据和函数
struct MAHONY_FILTER_t
{
    // 输入参数
    float Kp, Ki;          // 比例和积分增益
    float dt;              // 采样时间间隔
    Axis3f  gyro, acc;     // 陀螺仪和加速度计数据

    // 过程参数
    float exInt, eyInt, ezInt;                // 积分误差累计
    float q0, q1, q2, q3;            // 四元数
    float rMat[3][3];               // 旋转矩阵

    // 输出参数
    float pitch, roll, yaw, True_yaw;         // 姿态角：俯仰角，滚转角，偏航角

    // 函数指针
    void (*mahony_init)(struct MAHONY_FILTER_t *mahony_filter, float Kp, float Ki, float dt);
    void (*mahony_input)(struct MAHONY_FILTER_t *mahony_filter, Axis3f gyro, Axis3f acc);
    void (*mahony_update)(struct MAHONY_FILTER_t *mahony_filter);
    void (*mahony_output)(struct MAHONY_FILTER_t *mahony_filter);
    void (*RotationMatrix_update)(struct MAHONY_FILTER_t *mahony_filter);
};

extern struct MAHONY_FILTER_t mahony_filter;

// 函数声明
float inv_Sqrt(float x);
void mahony_init(struct MAHONY_FILTER_t *mahony_filter, float Kp, float Ki, float dt);          // 初始化函数
void mahony_input(struct MAHONY_FILTER_t *mahony_filter, Axis3f gyro, Axis3f acc);              // 输入数据函数
void mahony_update(struct MAHONY_FILTER_t *mahony_filter);                                      // 更新滤波器函数
void mahony_output(struct MAHONY_FILTER_t *mahony_filter);                                      // 输出姿态角函数
void RotationMatrix_update(struct MAHONY_FILTER_t *mahony_filter);                              // 更新旋转矩阵函数
void imu660ra_GetData(void);
void imu660rb_GetData(void);
void mohony_filter_update_ra(void);
void mohony_filter_update_rb(void);
void gyro_static_calibration(Axis3f *gyro, uint16_t sample_count);
void mohony_test_ra(void);
void mohony_test_rb(void);

#endif /* CODE_ATTITUDE_ALGORITHM_H_ */
