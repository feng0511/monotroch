/*********************************************************************************************************************
* TC377 Opensourec Library 即（TC377 开源库）是一个基于官方 SDK 接口的第三方开源库
* Copyright (c) 2022 SEEKFREE 逐飞科技
*
* 本文件是 TC377 开源库的一部分
*
* TC377 开源库 是免费软件
* 您可以根据自由软件基金会发布的 GPL（GNU General Public License，即 GNU通用公共许可证）的条款
* 即 GPL 的第3版（即 GPL3.0）或（您选择的）任何后来的版本，重新发布和/或修改它
*
* 本开源库的发布是希望它能发挥作用，但并未对其作任何的保证
* 甚至没有隐含的适销性或适合特定用途的保证
* 更多细节请参见 GPL
*
* 您应该在收到本开源库的同时收到一份 GPL 的副本
* 如果没有，请参阅<https://www.gnu.org/licenses/>
*
* 额外注明：
* 本开源库使用 GPL3.0 开源许可证协议 以上许可申明为译文版本
* 许可申明英文版在 libraries/doc 文件夹下的 GPL3_permission_statement.txt 文件中
* 许可证副本在 libraries 文件夹下 即该文件夹下的 LICENSE 文件
* 欢迎各位使用并传播本程序 但修改内容时必须保留逐飞科技的版权声明（即本声明）
*
* 文件名称          zf_common_typedef
* 公司名称          成都逐飞科技有限公司
* 版本信息          查看 libraries/doc 文件夹内 version 文件 版本说明
* 开发环境          ADS v1.9.20
* 适用平台          TC377TP
* 店铺链接          https://seekfree.taobao.com/
*
* 修改记录
* 日期              作者                备注
* 2022-11-03       pudding             first version
********************************************************************************************************************/

#ifndef _zf_common_typedef_h_
#define _zf_common_typedef_h_

#include "math.h"
#include "stdio.h"
#include "stdint.h"
#include "stdarg.h"
#include "string.h"
#include "stdlib.h"
#include "ifx_types.h"
#include "PLATFORM_TYPES.H"
//=================================================== 类型定义 ===================================================

//#define COMPATIBLE_WITH_OLDER_VERSIONS                                          // 兼容旧版开源库接口
#define USE_ZF_TYPEDEF      (1)                                                 // 是否启用类型定义申明
#define WINDOW_SIZE 5  // 窗口大小，根据噪声特性调整
#define MAX_BEACONS 3
#if USE_ZF_TYPEDEF
// 数据类型声明
// 尽量使用 stdint.h 定义的类型名称 避免冲突 这里可以裁剪
typedef signed char         int8;                                               // 有符号  8 bits
typedef signed short int    int16;                                              // 有符号 16 bits
typedef signed int          int32;                                              // 有符号 32 bits
typedef signed long long    int64;                                              // 有符号 64 bits

typedef volatile uint8      vuint8;                                             // 易变性修饰 无符号  8 bits
typedef volatile uint16     vuint16;                                            // 易变性修饰 无符号 16 bits
typedef volatile uint32     vuint32;                                            // 易变性修饰 无符号 32 bits
typedef volatile uint64     vuint64;                                            // 易变性修饰 无符号 64 bits

typedef volatile int8       vint8;                                              // 易变性修饰 有符号  8 bits
typedef volatile int16      vint16;                                             // 易变性修饰 有符号 16 bits
typedef volatile int32      vint32;                                             // 易变性修饰 有符号 32 bits
typedef volatile int64      vint64;                                             // 易变性修饰 有符号 64 bits

// 定义直方图
typedef int Histogram[256];

// 定义 Otsu 算法结果结构
typedef struct {
    uint8_t startThreshold;    // 起始阈值
    uint8_t optimalThreshold;  // 最优阈值
    double whiteAreaRatio;     // 白色区域比例
} OtsuResult;

//—————— 数据结构定义 ——————//
typedef struct {
    int16_t row;
    int16_t col;
} Point;

// 定义椭圆形核
typedef struct {
    int size;         // 核的大小 (例如 2x2, 3x3)
    uint8_t* kernel;  // 存储椭圆形核的内存
} EllipseKernel;

typedef struct{
    int x,y,w,h;
}Bbox;

typedef struct {
    Point *points;  // 按边界顺序排列的轮廓点
    int count;      // 点数
} Contour;


#define WIN_LEN 40
////维护被激活的区域
//typedef struct {
//    Bbox bbox;
//    int miss;              // 连续未命中帧数
//
//    float std_q[WIN_LEN];      // 方差滑动窗口
//    uint8_t gray_q[WIN_LEN];     // 最大灰度滑动窗口
//    uint8_t idx_q;         // 环形队列索引（共享）
//
//    float max_std;       // 历史最大方差
//    uint8_t max_gray;      // 历史最大灰度
//} Time_Small_TrackedTarget;

typedef struct {
    Bbox bbox;
    int miss;              // 连续未命中帧数

    float std_q[WIN_LEN];      // 方差滑动窗口
    uint8_t gray_q[WIN_LEN];     // 最大灰度滑动窗口
    float mean_gray[WIN_LEN];  // 平均灰度滑动窗口
    uint8_t idx_q;         // 环形队列索引（共享）

    float max_std;       // 历史最大方差
    uint8_t max_gray;      // 历史最大灰度
} Time_Small_TrackedTarget;

// 轮廓信息结构体，用于存储轮廓的圆度、质心和面积,外接矩形长宽比，轮廓平均灰度
typedef struct {
    //float circularity;
    float cx, cy;
    float x,y;
    float area;
    float boxratio;
    float ave_gray;
    //int   conner_point_num;
    //float Hu[3];
    float Std_Varaince;//标准差
    //uint16_t range;//灰度变化范围
    //uint16_t middle_range;//灰度中位数
    Bbox bbox;
    float max_gray;
    float distance;//距离计算
    float angle;
    float prob;//置信度
    float decision;
    float contrast_ratio;
    float mingray;
    int w;
    int h;
} ContourInfo;

typedef struct{
  uint8_t* image;        // 图像数据
//  uint8_t dilateimage[22560];
  uint8_t dayflag;       //白天使用方法or晚上使用
  uint8_t binaryimage[120][188];  // 二值化图像
  uint8_t startthreshold; // 起始阈值，用于图像分割
  int whiteRatiothreshold; // 白色区域的比例阈值
  uint8_t maxPixelthreshold; // 最大像素值阈值
  Histogram histogram; // 图像的直方图
  OtsuResult otusresult; // Otsu算法的结果
  Point last_best_point; // 上一个最佳点的坐标
  Point best_point; // 当前最佳点的坐标
  int islostframe; // 是否丢失帧
  int lostframe; // 丢失的帧数
  int maxlostfram; // 最大丢失帧数
  int isfirstframe; // 是否为第一帧
  int totalContours;
  int numContours; // 轮廓的数量
  int last_numContours; // 轮廓的数量
  int filterContours;//满足要求的所有轮廓
  float mincircularity; // 最小圆度
  float maxcircularity; // 最大圆度
  EllipseKernel minsizekernel; // 最小膨胀核
  EllipseKernel maxsizekernel; // 最大膨胀核
  int width; // 图像的宽度
  int height; // 图像的高度
  int sobel_threshold;//sobel二值化参数
  uint8_t contournum_change;//信标灯数目是否发生变化
  int time_num;
  ContourInfo contourinfo[200]; // 存储轮廓信息的数组
  ContourInfo contour_filter[200];//有效轮廓
  ContourInfo contour_filter_sort[200];//排序后的有效轮廓
  Time_Small_TrackedTarget time_small_track_target[200];//时间追踪信息
  ContourInfo best_contour;//当前最佳轮廓
  ContourInfo last_best_contour;//上一次最佳轮廓
  uint8_t minrow;
  float fixed_threshold;
  float domain_radius;
  float std_var_threshold;
  float boxratio_threshold;
  float far_contour_max_area;
  float near_contour_max_area;
  float near_contour_min_area;
  float near_threshold;
  float far_threshold;
}ImageInfo;

//分类器类型
typedef enum{
    rule_base,
    svm,
    mlp
}Filter_Type;

typedef struct {
    float x;
    float y;
    float z;
} Axis3f;

typedef enum { NB, NM, NS, ZO, PS, PM, PB } FuzzySet;

typedef struct
{
    float setpoint;
    float last_error;
    float integral;
} PIDController;

typedef struct
{
   float X;    //x轴零漂
   float Y;    //y轴零漂
   float Z;    //z轴零漂

}Offset;

typedef struct {
    float x;       // 位移估计(m)
    float v;       // 速度(m/s)
    float theta;   // 倾斜角(rad)
    float omega;   // 角速度(rad/s)
    float P[4][4]; // 误差协方差矩阵
} EKF_State;

typedef struct {
    float buffer[WINDOW_SIZE];
    int index;
    float sum;
} MovingAverage;

typedef struct
{
        float   kp;     //  p
        float   ykp;    //锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷系锟斤拷
        float   ki;     //  i
        float   kd;     //  d
        float   gyro_kd;//D
        float   imax;   //锟斤拷锟斤拷锟睫凤拷


        float   out_p;  //kp锟斤拷锟�
        float   out_yp; //锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷值
        float   out_i;  //ki锟斤拷锟�
        float   out_d;  //kd锟斤拷锟�
        float   out_gyro_d;//锟斤拷锟斤拷锟斤拷锟劫度伙拷KD锟斤拷锟�
        float   out;        //pid锟斤拷锟�

        float   integrator;//锟斤拷锟斤拷值
        float   last_error;//锟较达拷锟斤拷锟�
        float   derivative;//锟斤拷锟斤拷锟斤拷锟斤拷洗锟斤拷锟斤拷牟锟街�
        float   last_derivative;//锟较达拷锟斤拷锟斤拷锟斤拷锟斤拷洗锟斤拷锟斤拷之锟斤拷
        unsigned  long      last_t;     //锟较达拷时锟斤拷

}pid_param_t;

typedef struct
{
        float setspeed;
        float fast_speed;
        float slow_speed;
        float balance_angle_x;
        float balance_angle_y;
        float dead_zone;
        float dead_zone_p;
        float turn_k1_l;
        float turn_k2_l;
        float turn_k1_r;
        float turn_k2_r;
        float turn_k1_p_l;
        float turn_k1_p_r;
        float turn_k2_p_l;
        float turn_k2_p_r;
        float speed_flag;
}Mono_params;

typedef struct
{
       float p;
       float i;
       float d;
} pid;

typedef struct
{
    uint8 send_data_buffer[7];                  // 发送缓冲数组

    uint8 receive_data_buffer[7];               // 接收缓冲数组

    uint8 receive_data_count;                   // 接收计数

    uint8 sum_check_data;                       // 校验位

    int16 receive_left_speed_data;              // 接收到的左侧电机速度数据

    int16 receive_right_speed_data;             // 接收到的右侧电机速度数据

}small_device_value_struct;

typedef struct {
    int id;
    float r;       // 锟斤拷锟矫碉拷锟斤拷锟饺革拷锟斤拷
    float theta;
    float x;
    float y;
    float cx;
    float cy;
} Beacon;

typedef struct {
    float total_dist;
    float total_angle;
    float first_cx_diff;
    int order[MAX_BEACONS];
} Path;

typedef struct {
    int next_beacon;
    int last_turn_flag;
    int turn_flag;
    int track_flag;
    float cx;
    float cy;
    float weight_dist;
    float weight_angle;
    float weight_first_cx_diff;
    float diff_dead_zone;
} Turn_info;

typedef struct {
    float dynamic_mid_line;
    float angle_err;
    float Yaw_err;
    float dynamic_zero_roll;
    float dynamic_zero_pitch;
    float yaw_increment;
    float dynamic_zero_threshold;
    float track_threshold;
    float turn_threshold;
    float dynamic_mid_line_kp;
    float dynamic_mid_line_offset;
    float dynamic_mid_line_kp_2;
    float dynamic_mid_line_offset_2;
    float img_mid_line;
    float angle_err_max;
} Mono_beacon;

typedef struct {
    float max_std;      //大目标方差下限
    float max_gray;  //大目标最大灰度下限
    float iou;             //交并比要求
    float min_std;          //被激活要求
    float min_gray;
    float max_miss;         //最大丢帧
    float max_distance;    //最远距离
    float img_process_mode;
    float small_area;
    float range_mean;
    float range_gray;
    float max_dx;
    float max_dy;
} Img_process_params;

#endif

#define ZF_ENABLE       (1)
#define ZF_DISABLE      (0)

#define ZF_TRUE         (1)
#define ZF_FALSE        (0)

#define ZF_WEAK         __attribute__((weak))
//=================================================== 类型定义 ===================================================

#endif
