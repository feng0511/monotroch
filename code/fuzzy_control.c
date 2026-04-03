/*
 * fuzzy_control.c
 *
 *  Created on: 2025骞�3鏈�8鏃�
 *      Author: yuan
 */
#include "fuzzy_control.h"

//const FuzzySet deltaKp_rules[7][7] =
//{
//        {PB, PM, PM, PS, NM, NM, NB},
//        {PM, PM, PS, PS, NS, NM, NM},
//        {PM, PS, PS, PS, NS, NS, NM},
//        {NB, NB, NB, NB, NB, NB, NB},
//        {NM, NS, NS, PS, PS, PS, PM},
//        {NM, NM, NS, PS, PS, PM, PM},
//        {NB, NM, NM, PS, PM, PM, PB},
//};

const FuzzySet deltaKp_rules[7][7] =
{
        {PB, PB, PM, PM, NM, NB, NB},
        {PB, PM, PM, PS, NM, NM, NB},
        {PM, PM, PS, PS, NS, NM, NM},
        {NB, NM, NM, NS, NM, NM, NB},
        {NM, NM, NS, PS, PS, PM, PM},
        {NB, NM, NM, PS, PM, PM, PB},
        {NB, NB, NM, PM, PM, PB, PB},
};

// 螖Ki瑙勫垯锛堢ず渚嬶紝闇�鏍规嵁瀹為檯璋冩暣锛�
const FuzzySet deltaKi_rules[7][7] =
{
        {PB, PB, PM, PM, NM, NB, NB},
        {PB, PM, PM, PS, NM, NM, NB},
        {PM, PM, PS, PS, NS, NM, NM},
        {NB, NM, NM, NS, NM, NM, NB},
        {NM, NM, NS, PS, PS, PM, PM},
        {NB, NM, NM, PS, PM, PM, PB},
        {NB, NB, NM, PM, PM, PB, PB},
};

// 螖Kd瑙勫垯锛堢ず渚嬶級
const FuzzySet deltaKd_rules[7][7] =
{
        {PB, PB, PM, PM, NM, NB, NB},
        {PB, PM, PM, PS, NM, NM, NB},
        {PM, PM, PS, PS, NS, NM, NM},
        {NB, NM, NM, NS, NM, NM, NB},
        {NM, NM, NS, PS, PS, PM, PM},
        {NB, NM, NM, PS, PM, PM, PB},
        {NB, NB, NM, PM, PM, PB, PB},
};

PIDController fw_ang_params;
// 鍒濆PID鍙傛暟
float Kp,Ki,Kd;

/******************** 妯＄硦闅跺睘搴﹀嚱鏁� ********************/
// 涓夎褰㈤毝灞炲害鍑芥暟璁＄畻
float triangle_mf(float x, float a, float b, float c)
{
    if (x <= a) return 0;
    else if (a < x && x <= b) return (x - a)/(b - a);
    else if (b < x && x <= c) return (c - x)/(c - b);
    else return 0;
}

// 璇樊E鐨勯毝灞炲害璁＄畻锛�7涓ā绯婇泦锛�
void fuzzify_e(float e, float* membership)
{
    // 褰掍竴鍖栧埌[-1,1]
    float normalized_e = 2*(e - E_MIN)/(E_MAX - E_MIN) - 1;

    // 闅跺睘搴﹁绠�
    membership[NB] = triangle_mf(normalized_e, -1.0, -1.0, -0.5);
    membership[NM] = triangle_mf(normalized_e, -1.0, -0.5, -0.1);
    membership[NS] = triangle_mf(normalized_e, -0.5, -0.1, 0.0);
    membership[ZO] = triangle_mf(normalized_e, -0.1, 0.0, 0.1);
    membership[PS] = triangle_mf(normalized_e, 0.0, 0.1, 0.5);
    membership[PM] = triangle_mf(normalized_e, 0.1, 0.5, 1.0);
    membership[PB] = triangle_mf(normalized_e, 0.5, 1.0, 1.0);
}

// 璇樊鍙樺寲鐜嘐C鐨勯毝灞炲害璁＄畻
void fuzzify_ec(float ec, float* membership)
{
    // 褰掍竴鍖栧埌[-1,1]
    float normalized_e = 2*(ec - EC_MIN)/(EC_MAX - EC_MIN) - 1;

    // 闅跺睘搴﹁绠�
    membership[NB] = triangle_mf(normalized_e, -1.0, -1.0, -0.6);
    membership[NM] = triangle_mf(normalized_e, -1.0, -0.6, -0.3);
    membership[NS] = triangle_mf(normalized_e, -0.6, -0.3, 0.0);
    membership[ZO] = triangle_mf(normalized_e, -0.3, 0.0, 0.3);
    membership[PS] = triangle_mf(normalized_e, 0.0, 0.3, 0.6);
    membership[PM] = triangle_mf(normalized_e, 0.3, 0.6, 1.0);
    membership[PB] = triangle_mf(normalized_e, 0.6, 1.0, 1.0);
}

/******************** 瑙ｆā绯婂寲锛堥拡瀵逛笉鍚岃緭鍑哄彉閲忥級 ********************/
// 璁＄畻鍚勮緭鍑哄彉閲忕殑涓績鐐�
float get_center(FuzzySet set, float min, float max)
{
    float interval = (max - min) / 6;
    return min + interval * set; // 瀵瑰簲NB鍒癙B鐨勪竷涓腑蹇冪偣
}

// 閫氱敤瑙ｆā绯婂嚱鏁�
float defuzzify(FuzzySet* rules, float* e_mem, float* ec_mem, float min, float max)
{
    float sum = 0.0, weight_sum = 0.0;
    const int num_points = 20;
    float step = (max - min) / (num_points - 1);

    for (int i = 0; i < num_points; i++) {
        float x = min + i * step;
        float mu = 0.0;

        // 璁＄畻鎵�鏈夎鍒欏x鐨勯毝灞炲害
        for (int j = 0; j < 7; j++) {
            for (int k = 0; k < 7; k++) {
                float strength = fmin(e_mem[j], ec_mem[k]);
                FuzzySet out_set = rules[j *7 + k]; // 鍋囪瑙勫垯鏄竴缁存暟缁勫瓨鍌�
                float center = get_center(out_set, min, max);

                // 璁＄畻璇ヨ緭鍑洪泦鐨勯毝灞炲害
                float mu_rule = triangle_mf(x,
                    (out_set == NB) ? min : get_center(out_set -1, min, max),
                    center,
                    (out_set == PB) ? max : get_center(out_set +1, min, max)
                );
                mu = fmax(mu, fmin(strength, mu_rule));
            }
        }

        sum += x * mu;
        weight_sum += mu;
    }

    return (weight_sum == 0) ? 0 : sum / weight_sum;
}

void pid_compute(PIDController* pid, float angle, float gyro, float dt)
{
    float error = pid->setpoint - angle;
    float ec = gyro;
//    float ec = (error - pid->last_error) / dt;


    // 妯＄硦鍖�
    float e_mem[7], ec_mem[7];
    fuzzify_e(error, e_mem);
    fuzzify_ec(ec, ec_mem);

    // 妯＄硦鎺ㄧ悊骞惰В妯＄硦寰楀埌璋冩暣閲�
    float delta_Kp = defuzzify((FuzzySet*)deltaKp_rules, e_mem, ec_mem, DKP_MIN, DKP_MAX);
//    float delta_Ki = defuzzify((FuzzySet*)deltaKi_rules, e_mem, ec_mem, DKI_MIN, DKI_MAX);
    float delta_Kd = defuzzify((FuzzySet*)deltaKd_rules, e_mem, ec_mem, DKD_MIN, DKD_MAX);

    Kp += delta_Kp;
//    Ki += delta_Ki;
    Kd += delta_Kd;

    // 鍙傛暟闄愬箙
    Kp = fmax(fmin(Kp, 60), 30);

    cascade_ang_roll.kp=Kp;
//    Ki = fmax(fmin(Ki, 1), 0.0);
    Kd = fmax(fmin(Kd, 3), 0.8);
    cascade_ang_roll.kd=Kd;
//    // 绉垎鍒嗙
//    if (fabs(error) > 10.0) {
//        pid->integral = 0;
//    } else {
//        pid->integral += error * dt;
//    }
//
//    // 璁＄畻PID杈撳嚭
//    float output = Kp * error + Ki * pid->integral + Kd * (-gyro);
//    pid->last_error = error;

}


