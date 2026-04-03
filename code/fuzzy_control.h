/*
 * fuzzy_control.h
 *
 *  Created on: 2025骞�3鏈�8鏃�
 *      Author: yuan
 */

#ifndef CODE_FUZZY_CONTROL_H_
#define CODE_FUZZY_CONTROL_H_

#include "stdio.h"
#include "math.h"
#include "zf_common_headfile.h"

/******************** 妯＄硦PID鍙傛暟瀹氫箟 ********************/
// 杈撳叆杈撳嚭妯＄硦闆嗭細NB(璐熷ぇ), NM(璐熶腑), NS(璐熷皬), ZO(闆�), PS(姝ｅ皬), PM(姝ｄ腑), PB(姝ｅぇ)

// 妯＄硦杈撳叆锛氳宸瓻鍜岃宸彉鍖栫巼EC鐨勮鍩熻寖鍥�
#define E_MIN   -10.0    // 鍊捐璇樊鑼冨洿锛�-30掳 ~ +30掳
#define E_MAX    10.0
#define EC_MIN  -1.0    // 瑙掗�熷害璇樊鍙樺寲鐜囷細-10掳/s虏 ~ +10掳/s虏
#define EC_MAX   1.0

// 妯＄硦杈撳嚭锛毼擪p, 螖Ki, 螖Kd鐨勮皟鏁撮噺鑼冨洿
#define DKP_MIN  -5
#define DKP_MAX   5
#define DKI_MIN  -0.1
#define DKI_MAX   0.1
#define DKD_MIN  -0.15
#define DKD_MAX   0.15

extern PIDController fw_ang_params;
extern float Kp;
extern float Ki;
extern float Kd;

float triangle_mf(float x, float a, float b, float c);
void fuzzify_e(float e, float* membership);
void fuzzify_ec(float ec, float* membership);
float get_center(FuzzySet set, float min, float max);
float defuzzify(FuzzySet* rules, float* e_mem, float* ec_mem, float min, float max);
void pid_compute(PIDController* pid, float angle, float gyro, float dt);

#endif /* CODE_FUZZY_CONTROL_H_ */
