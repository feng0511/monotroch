#ifndef IMAGE_PROCESS_H
#define IMAGE_PROCESS_H

#include "zf_common_headfile.h"

#define day 1
#define night 2

extern ImageInfo imageinfo;
// ͼ������
//int image_process(ImageInfo* imageinfo);
//ɸѡ��������������������
//int image_process_multi(ImageInfo* imageinfo);
int image_process_distance(ImageInfo* imageinfo,Turn_info* turn_info);
int image_process_time(ImageInfo* imageinfo, Turn_info* turn_info);
int image_process_time_pro(ImageInfo* imageinfo, Turn_info* turn_info);
// ��ʼ��ͼ����Ϣ
void initImageInfo(ImageInfo* imageinfo, int width, int height);
void init_img_process_params(void);
void init_img_process_params_2(void);
// �ͷ�ͼ����Ϣ
void freeImageInfo(ImageInfo* imageinfo);

#endif
