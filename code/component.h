/*
 * component.h
 *
 *  Created on: 2025��5��7��
 *      Author: Lenovo
 */

#ifndef CODE_COMPONENT_H_
#define CODE_COMPONENT_H_

#include "zf_common_headfile.h"

#define HEIGHT 120
#define WIDTH 188
#define MAX_LABELS 200

/**
 * @brief 8-����ͨ���� + ����/���/ƽ���Ҷ�ͳ��
 * @param bin      ��ֵͼ (0/��0)����С WIDTH��HEIGHT
 * @param gray     ԭ�Ҷ�ͼ��ͬ�ߴ�
 * @param contours ������飬���� �� MAX_LABELS
 * @return         ��ͨ������
 */
int label_components(const uint8_t bin[HEIGHT][WIDTH],
                     const uint8_t gray[HEIGHT][WIDTH],
                     ContourInfo contours[MAX_LABELS]);
int label_components_change(const uint8_t bin[HEIGHT][WIDTH],
                     const uint8_t gray[HEIGHT][WIDTH],
                     ContourInfo contours[MAX_LABELS],
                     int R) ;
void comgray2binary(const uint8_t input[HEIGHT][WIDTH],
                 uint8_t output[HEIGHT][WIDTH],
                 uint8_t threshold);

#endif /* CODE_COMPONENT_H_ */
