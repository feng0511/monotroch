#include "otus.h"

/**
 * @brief
 * ����ͼ���ֱ��ͼ��������ֵ�ֲ���ָ���������У�0-255��
 * �����ؼ������ֱ��ͼ����
 */
void calculateHistogram(uint8_t *image,int width,int height,Histogram histogram){
    // ��ʼ��ֱ��ͼ
    memset(histogram,0,sizeof(int)*256);
    
    // ����ͼ������
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            histogram[image[i*width+j]]++;
        }
    }
}

/**
 * @brief ͨ�����ͼ�����Ƿ���ڴ�����ֵ���������ж��Ƿ������Ե����Ȳ���
 */
int hasPixelAboveThresholdInHistogram(Histogram histogram, uint8_t threshold){
     for (int i = threshold + 1; i < 256; i++) {
        if (histogram[i] > 0) {
            return 1;  // ��������д�����ֵ�����أ�����1
        }
     }
     return 0;   // ���û�д�����ֵ�����أ�����0
}

/**
 * @brief ͨ��Otsu�㷨�Զ����������ֵ
 */
int otsuThresholding(const Histogram histogram, int width, int height, uint8_t startThreshold, OtsuResult* otsuresult) {
    if (histogram == NULL || otsuresult == NULL || width <= 0 || height <= 0) {
        return -1;  // ��������
    }
    // ��ʼ����ر���
    int totalPixels = width * height;
    int sum = 0, sumB = 0, wB = 0, wF = 0;
    double maxVariance = 0.0;

    // ��ʼ��OtsuResult
    otsuresult->startThreshold = startThreshold;
    otsuresult->optimalThreshold = 0;
    otsuresult->whiteAreaRatio = 0.0;

    // ������������ֵ���ܺ�
    for (int i = 0; i < 256; i++) {
        sum += i * histogram[i];
        if (i < startThreshold) {
            wB += histogram[i];
            sumB += i * histogram[i];
        }
    }
    
    // ����ÿ����ֵ��������䷽��
    for (uint8_t t = startThreshold; t < 256; t++) {
        wB += histogram[t];     // �ۼ�ǰ����������
        if (wB == 0) continue;  // ǰ������Ϊ�գ�����

        wF = totalPixels - wB;  // ������������
        if (wF == 0) break;     // ��������Ϊ�գ�ֹͣ

        sumB += t * histogram[t];
        double mB = (double)sumB / wB;      // ǰ�����صľ�ֵ
        double mF = (double)(sum - sumB) / wF;  // �������صľ�ֵ

        // ������䷽��
        double variance = (double)wB * wF * (mB - mF) * (mB - mF);
        if (variance > maxVariance) {
            maxVariance = variance;
            otsuresult->optimalThreshold = t;
        }
    }

    // �����ɫ����ı���
    int whitePixels = 0;
    for (int i = otsuresult->optimalThreshold + 1; i < 256; i++) {
        whitePixels += histogram[i];
    }
    otsuresult->whiteAreaRatio = (double)whitePixels / totalPixels;

    return 1;  // ���
}

/**
 * @brief ���Ҷ�ͼ��ת��Ϊ��ֵͼ��
*/
void gray2binary(uint8_t* input, uint8_t* output, int width, int height, int threshold) {
    int total_pixels = width * height;

    //memset(output, 0, sizeof(uint8_t) * total_pixels);
    // �����������أ����ж�ֵ������
    for (int i = 0; i < total_pixels; i++) {
        // �������ֵ������ֵ������Ϊ255����ɫ������������Ϊ0����ɫ��
        output[i] = (input[i] >= threshold) ? 255: 0;
    }
}
