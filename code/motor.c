#include "motor.h"

int16 real_mid_speed = 0;

void motor_int(void)
{
    encoder_dir_init(TIM6_ENCODER, TIM6_ENCODER_CH1_P20_3, TIM6_ENCODER_CH2_P20_0);//闁跨喎褰ㄩ弬銈嗗闁跨喐鏋婚幏鐑芥晸閿燂拷
    pwm_init(ATOM0_CH5_P02_5, 20000, 0);//ATOM 0濡繝鏁撻弬銈嗗闁跨喖鍙洪…鎺撳闁跨噦鎷�4 娴ｅ潡鏁撻弬銈嗗P02_4闁跨喐鏋婚幏鐑芥晸閺傘倖瀚归柨鐔告灮閹风兘鏁撶徊鍢㎝  PWM妫版垿鏁撻弬銈嗗50HZ  閸楃娀鏁撶粔鍛婄槷閻ф儳鍤栭幏铚傜0/GTM_ATOM0_PWM_DUTY_MAX*100  GTM_ATOM0_PWM_DUTY_MAX闁跨喓鏋肩�规岸鏁撻弬銈嗗闁跨喐鏋婚幏绌_gtm_pwm.h
    gpio_init(P02_4, GPO, 1, GPO_PUSH_PULL);//闁跨喎褰ㄩ弬銈嗗闁跨喕顢滈崙銈嗗闁跨喐鏋婚幏锟�
}

void motor_ctrl_fly(float f_speed, float l_speed)
{
    if(l_speed >= 0)//闁跨喐鏋婚幏鐑芥晸閺傘倖瀚归弮鍫曟晸閺傘倖瀚规稉娲晸閺傘倖瀚�
    {
        pwm_set_duty(ATOM0_CH0_P21_2, 10000 - l_speed);
        gpio_set_level(P21_3, 0);
    }
    else
    {
        pwm_set_duty(ATOM0_CH0_P21_2, 10000 + l_speed);
        gpio_set_level(P21_3, 1);
    }

    if(f_speed >= 0)//闁跨喐鏋婚幏鐑芥晸閺傘倖瀚归弮鍫曟晸閺傘倖瀚规稉娲晸閺傘倖瀚�
    {
        pwm_set_duty(ATOM0_CH2_P21_4, 10000 - f_speed);
        gpio_set_level(P21_5, 1);
    }
    else
    {
        pwm_set_duty(ATOM0_CH2_P21_4, 10000 + f_speed);
        gpio_set_level(P21_5, 0);
    }

}

void motor_m_ctrl(int speed)
{

    if(speed >= 0)
    {
        pwm_set_duty(ATOM0_CH5_P02_5, speed);
        gpio_set_level(P02_4, 0);
    }
    else
    {
        pwm_set_duty(ATOM0_CH5_P02_5, -speed);
        gpio_set_level(P02_4, 1);

    }

}

void motor_encoder_test(void)
{

    small_driver_uart_init();
    motor_int();
    wireless_uart_init();
    seekfree_assistant_interface_init(SEEKFREE_ASSISTANT_WIRELESS_UART);
    encoder_dir_init(TIM6_ENCODER, TIM6_ENCODER_CH1_P20_3, TIM6_ENCODER_CH2_P20_0);//闁跨喎褰ㄩ弬銈嗗闁跨喐鏋婚幏鐑芥晸閿燂拷

    float fw_pwm;

    while (TRUE)
      {
        ips200_show_gray_image(0, 0, mt9v03x_image[0], MT9V03X_W, MT9V03X_H, MT9V03X_W, MT9V03X_H, 60);
          key_state_update();

          if(key3_count==1)
          {
              key1_count=6;
              key2_count=0;
              key3_count=0;
              fw_pwm=0;
              ips200_clear();
              motor_m_ctrl(0);
              small_driver_set_duty(0,0);
              break;
          }

          if (key1_count==1)
          {
              key1_count=0;
              fw_pwm+=200;
          }

          if (key2_count==1)
          {
              key2_count=0;
              fw_pwm-=200;
          }

          small_driver_set_duty(fw_pwm,fw_pwm);
          motor_m_ctrl(fw_pwm);

          real_mid_speed = encoder_get_count(TIM6_ENCODER);
          encoder_clear_count(TIM6_ENCODER);

          sprintf(txt, "fw_pwm:%.2f",fw_pwm);
          ips200_show_string(40, 120, txt);
          sprintf(txt, "real_mid_speed:%d ",real_mid_speed);
          ips200_show_string(40, 140, txt);
          sprintf(txt, "l_fw_speed:%.2f",motor_value.receive_left_speed_data*0.01f);
          ips200_show_string(40, 160, txt);
          sprintf(txt, "r_fw_speed:%.2f",motor_value.receive_right_speed_data*0.01f);
          ips200_show_string(40, 180, txt);

      }
}
