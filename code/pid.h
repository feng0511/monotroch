#ifndef _pid_h_
#define _pid_h_
#include "zf_common_headfile.h"

#define fast 1
#define slow 2

extern uint8_t shacheflag;
extern uint8_t turn_flag;
extern uint8_t cam_flag;
extern uint8_t tele_flag;

extern int16 real_speed;

extern float cascade_vel_out;
extern float cascade_vel_out_p;
extern float cascade_vel_out_y;

extern float cascade_angle_out;
extern float cascade_angle_out_p;
extern float cascade_angle_out_y;

extern float cascade_angle_vel_out;
extern float cascade_angle_vel_out_p;
extern float cascade_angle_vel_out_y;

extern int16 costrained_flywheel_speed_left;
extern int16 costrained_flywheel_speed_right;
extern int16 costrained_wheel_speed;

extern Mono_params mono_params;
extern Mono_beacon mono_beacon;
extern   pid_param_t cascade_vel_roll;//����PID�ٶȻ�����
extern   pid_param_t cascade_vel_pitch;
extern   pid_param_t cascade_vel_yaw;
extern  pid_param_t cascade_ang_roll;//�ǶȻ�PID����
extern   pid_param_t cascade_ang_pitch;
extern   pid_param_t cascade_ang_yaw;
extern  pid_param_t cascade_ang_vel_roll;//���ٶȻ�PID����
extern  pid_param_t cascade_ang_vel_pitch;
extern  pid_param_t cascade_ang_vel_yaw;
extern  pid_param_t increment_cascade_ang_vel_p;

float constrain_float(float amt, float low, float high);        //�޷�����
void param_pid_set(void);
void init_mono_params(void);
void init_mono_beacon_params(void);
void turn_info_init(void);
float cascade_angle_vel(pid_param_t * pid, float target_angle_vel, float now_angle_vel);
float cascade_angle(pid_param_t * pid, float target_angle, float now_angle, float gyro);
float cascade_angle_y(pid_param_t * pid, float err);
float cascade_velocity(pid_param_t * pid, float target_vel, float now_vel);
float increment_cascade_angle_vel(pid_param_t * pid,float target_angle_vel, float now_angle_vel);
void cascade_ctrl(void);
void clear_all_cascade_out(void);
void speed_ctrl(ImageInfo* imageinfo,Turn_info* turn_info);

#endif
