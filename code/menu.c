/*
 * menu.c
 *
 *  Created on: 2025��1��11��
 *      Author: ���ٷ�
 */
#include "menu.h"
char txt[256];
uint8 wifi_spi_flag;

void monotroch_init(void)
{
    system_delay_init();
    ips200_init(IPS200_TYPE_SPI);

    gpio_init(P20_6, GPI, 1, GPI_PULL_UP);//S1
    gpio_init(P20_7, GPI, 1, GPI_PULL_UP);//S2
    gpio_init(P20_8, GPI, 1, GPI_PULL_UP);//S3
    gpio_init(P20_9, GPI, 1, GPI_PULL_UP);//ec11����
//    mohony_test_rb();
//    motor_encoder_test();
//    key_ecll_test();
    // �˴���д�û����� ���������ʼ�������
    ips200_show_string(40,0, "* menu");
    ips200_show_string(40,20,"  pid_test");
    ips200_show_string(40,40,"  mt9v034_test");
    ips200_show_string(40,60,"  telecontrol_test");
    ips200_show_string(40,80,"  speed_tune");
    ips200_show_string(40,100,"  monotroch_depart");
    ips200_show_string(40,120,"  img_process_tune");
    ips200_show_string(40,140,"  img_process_tune_2");
    ips200_show_string(40,160,"  tragectory_planning_tune");
    ips200_show_string(40,180,"  motor_test");
    ips200_show_string(40,200,"  imu660rb_test");

    get_flash();
//    param_pid_set();
//    init_mono_params();
//    init_mono_beacon_params();
//    init_img_process_params();
//    init_img_process_params_2();
    mahony_init(&mahony_filter,1.5f,0.005f,0.005f);
    imu660rb_init();
    mt9v03x_init();
//    dl1a_init();
//    uart_init(UART_0,115200,UART0_TX_P14_0,UART0_RX_P14_1);       // ��ʼ������0
    uart_init(UART_3,115200,UART3_TX_P15_6,UART3_RX_P15_7);       // ��ʼ������3
    uart_rx_interrupt(UART_3, 1);
    small_driver_uart_init();
    motor_int();
    wireless_uart_init();
    seekfree_assistant_interface_init(SEEKFREE_ASSISTANT_WIRELESS_UART);
//    fw_ang_params.setpoint=mono_params.balance_angle_x;
}

void menu(int enu_key)
{
    key_state_update();
    ec11_change_pid();
    if(key3_count==1)
    {
        key3_count=0;
        write_flash();
        ips200_clear();
        ips200_show_string(40,100,"  parameters saved");
        system_delay_ms(2000);
        ips200_clear();
    }
    if(EC11_count==1)
    {
        EC11_count=0;
        if (img_process_params.img_process_mode == day)
        {
            img_process_params.img_process_mode = night;
        }
        else
        {
            img_process_params.img_process_mode = day;
        }
    }
    if(EC11_step)
    {
        EC11_step=0;
        if (mono_params.speed_flag==fast)
        {
            mono_params.speed_flag = slow;
        }
        else
        {
            mono_params.speed_flag=fast;
        }
    }
    switch (key1_count%10)
    {
        case 0:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"* pid_test");
            ips200_show_string(40,40,"  mt9v034_test");
            ips200_show_string(40,60,"  telecontrol_test");
            ips200_show_string(40,80,"  speed_tune");
            ips200_show_string(40,100,"  monotroch_depart");
            ips200_show_string(40,120,"  img_process_tune");
            ips200_show_string(40,140,"  img_process_tune_2");
            ips200_show_string(40,160,"  tragectory_planning_tune");
            ips200_show_string(40,180,"  motor_test");
            ips200_show_string(40,200,"  imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
            if (key2_count==1)
            {
                key1_count=18;
                key2_count=0;
                ips200_clear();
                ips200_show_string(40,0,"pid_test");

                pit_init(CCU60_CH0, 1000);
//                pit_init(CCU61_CH0, 1000);
                pit_init(CCU60_CH1, 5000);
//                pit_init(CCU61_CH0, 5000);
//                pit_init(CCU61_CH1, 10000);
                shacheflag=1;
                turn_flag=0;
                mono_params.setspeed=0;
                while (TRUE)
                {
                    key_state_update();
                    stride_update(EC11_count);
//                    ec11_change_pid();
                    if(key3_count%2==1){ips200_show_string(180,0,"ecll on ");ec11_change_pid();}
                    else{ips200_show_string(180,0,"ecll off");}
                    if(key2_count==1)
                    {
                        key1_count=0;
                        key2_count=0;
                        key3_count=0;
                        pit_disable(CCU60_CH0);
                        pit_disable(CCU60_CH1);
//                        pit_disable(CCU61_CH0);
//                        pit_disable(CCU61_CH1);
                        motor_m_ctrl(0);
                        small_driver_set_duty(0,0);
                        clear_all_cascade_out();
                        ips200_clear();
                        break;
                    }

                    if(Usart1_Rec_Fini_Flag == 1)
                    {
                        Usart1_Rec_Fini_Flag = 0;
                        Telecontrol();
                    }

                    if(key3_count%2==1)
                    {
                        pit_disable(CCU60_CH0);
                        pit_disable(CCU60_CH1);
                        motor_m_ctrl(0);
                        small_driver_set_duty(0,0);
                        clear_all_cascade_out();
                    }
                    else
                    {
                        pit_init(CCU60_CH0, 1000);
                        pit_init(CCU60_CH1, 5000);
                    }
//                    oscilloscope_send_update();
//                    set_parameter_update();

                    sprintf(txt, "fw_av_p:%.3f",cascade_ang_vel_roll.kp);
                    ips200_show_string(40,20,txt);
                    sprintf(txt, "i:%.2f",cascade_ang_vel_roll.ki);
                    ips200_show_string(160,20,txt);
                    sprintf(txt, "d:%.2f",cascade_ang_vel_roll.kd);
                    ips200_show_string(230,20,txt);

                    sprintf(txt, "fw_a_p:%.2f",cascade_ang_roll.kp);
                    ips200_show_string(40,40,txt);
                    sprintf(txt, "i:%.2f",cascade_ang_roll.ki);
                    ips200_show_string(160,40,txt);
                    sprintf(txt, "d:%.2f",cascade_ang_roll.kd);
                    ips200_show_string(230,40,txt);

                    sprintf(txt, "fw_v_p:%.2f",cascade_vel_roll.kp);
                    ips200_show_string(40,60,txt);
                    sprintf(txt, "i:%.2f",cascade_vel_roll.ki);
                    ips200_show_string(160,60,txt);
                    sprintf(txt, "d:%.2f",cascade_vel_roll.kd);
                    ips200_show_string(230,60,txt);

                    sprintf(txt, "w_av_p:%.2f",cascade_ang_vel_pitch.kp);
                    ips200_show_string(40,80,txt);
                    sprintf(txt, "i:%.2f",cascade_ang_vel_pitch.ki);
                    ips200_show_string(160,80,txt);
                    sprintf(txt, "d:%.2f",cascade_ang_vel_pitch.kd);
                    ips200_show_string(230,80,txt);

                    sprintf(txt, "w_a_p:%.2f",cascade_ang_pitch.kp);
                    ips200_show_string(40,100,txt);
                    sprintf(txt, "i:%.2f",cascade_ang_pitch.ki);
                    ips200_show_string(160,100,txt);
                    sprintf(txt, "d:%.2f",cascade_ang_pitch.kd);
                    ips200_show_string(230,100,txt);

                    sprintf(txt, "w_v_p:%.2f",cascade_vel_pitch.kp);
                    ips200_show_string(40,120,txt);
                    sprintf(txt, "i:%.2f",cascade_vel_pitch.ki);
                    ips200_show_string(160,120,txt);
                    sprintf(txt, "d:%.2f",cascade_vel_pitch.kd);
                    ips200_show_string(230,120,txt);

                    sprintf(txt, "zero_x:%.2f",mono_params.balance_angle_x);
                    ips200_show_string(40,140,txt);
                    sprintf(txt, "roll:%.2f",mahony_filter.roll);
                    ips200_show_string(160,140,txt);

                    sprintf(txt, "zero_y:%.2f",mono_params.balance_angle_y);
                    ips200_show_string(40,160,txt);
                    sprintf(txt, "pitch:%.2f",mahony_filter.pitch);
                    ips200_show_string(160,160,txt);

                    sprintf(txt, "fw_pwm:%5d",costrained_flywheel_speed_left);
                    ips200_show_string(40,180,txt);
                    sprintf(txt, "w_pwm:%5d",costrained_wheel_speed);
                    ips200_show_string(40,200,txt);

                    sprintf(txt, "dead_p:%.f",mono_params.dead_zone_p);
                    ips200_show_string(40,220,txt);
                    sprintf(txt, "dead:%.f",mono_params.dead_zone);
                    ips200_show_string(140,220,txt);
                    sprintf(txt, "std:%.2f",stride);
                    ips200_show_string(210,220,txt);


                    switch (key1_count%22)
                    {
                        case 0:
                            ips200_show_string(130,220," ");ips200_show_string(30,20,"*");
                            if (EC11_step>0){cascade_ang_vel_roll.kp+=stride;}
                            if (EC11_step<0){cascade_ang_vel_roll.kp-=stride;}
                            break;
                        case 1:
                            ips200_show_string(30,20," ");ips200_show_string(150,20,"*");
                            if (EC11_step>0){cascade_ang_vel_roll.ki+=stride;}
                            if (EC11_step<0){cascade_ang_vel_roll.ki-=stride;}
                            break;
                        case 2:
                            ips200_show_string(150,20," ");ips200_show_string(220,20,"*");
                            if (EC11_step>0){cascade_ang_vel_roll.kd+=stride;}
                            if (EC11_step<0){cascade_ang_vel_roll.kd-=stride;}
                            break;
                        case 3:
                            ips200_show_string(220,20," ");ips200_show_string(30,40,"*");
                            if (EC11_step>0){cascade_ang_roll.kp+=stride;}
                            if (EC11_step<0){cascade_ang_roll.kp-=stride;}
                            break;
                        case 4:
                            ips200_show_string(30,40," ");ips200_show_string(150,40,"*");
                            if (EC11_step>0){cascade_ang_roll.ki+=stride;}
                            if (EC11_step<0){cascade_ang_roll.ki-=stride;}
                            break;
                        case 5:
                            ips200_show_string(150,40," ");ips200_show_string(220,40,"*");
                            if (EC11_step>0){cascade_ang_roll.kd+=stride;}
                            if (EC11_step<0){cascade_ang_roll.kd-=stride;}
                            break;
                        case 6:
                            ips200_show_string(220,40," ");ips200_show_string(30,60,"*");
                            if (EC11_step>0){cascade_vel_roll.kp+=stride;}
                            if (EC11_step<0){cascade_vel_roll.kp-=stride;}
                            break;
                        case 7:
                            ips200_show_string(30,60," ");ips200_show_string(150,60,"*");
                            if (EC11_step>0){cascade_vel_roll.ki+=stride;}
                            if (EC11_step<0){cascade_vel_roll.ki-=stride;}
                            break;
                        case 8:
                            ips200_show_string(150,60," ");ips200_show_string(220,60,"*");
                            if (EC11_step>0){cascade_vel_roll.kd+=stride;}
                            if (EC11_step<0){cascade_vel_roll.kd-=stride;}
                            break;
                        case 9:
                            ips200_show_string(220,60," ");ips200_show_string(30,80,"*");
                            if (EC11_step>0){cascade_ang_vel_pitch.kp+=stride;}
                            if (EC11_step<0){cascade_ang_vel_pitch.kp-=stride;}
                            break;
                        case 10:
                            ips200_show_string(30,80," ");ips200_show_string(150,80,"*");
                            if (EC11_step>0){cascade_ang_vel_pitch.ki+=stride;}
                            if (EC11_step<0){cascade_ang_vel_pitch.ki-=stride;}
                            break;
                        case 11:
                            ips200_show_string(150,80," ");ips200_show_string(220,80,"*");
                            if (EC11_step>0){cascade_ang_vel_pitch.kd+=stride;}
                            if (EC11_step<0){cascade_ang_vel_pitch.kd-=stride;}
                            break;
                        case 12:
                            ips200_show_string(220,80," ");ips200_show_string(30,100,"*");
                            if (EC11_step>0){cascade_ang_pitch.kp+=stride;}
                            if (EC11_step<0){cascade_ang_pitch.kp-=stride;}
                            break;
                        case 13:
                            ips200_show_string(30,100," ");ips200_show_string(150,100,"*");
                            if (EC11_step>0){cascade_ang_pitch.ki+=stride;}
                            if (EC11_step<0){cascade_ang_pitch.ki-=stride;}
                            break;
                        case 14:
                            ips200_show_string(150,100," ");ips200_show_string(220,100,"*");
                            if (EC11_step>0){cascade_ang_pitch.kd+=stride;}
                            if (EC11_step<0){cascade_ang_pitch.kd-=stride;}
                            break;
                        case 15:
                            ips200_show_string(220,100," ");ips200_show_string(30,120,"*");
                            if (EC11_step>0){cascade_vel_pitch.kp+=stride;}
                            if (EC11_step<0){cascade_vel_pitch.kp-=stride;}
                            break;
                        case 16:
                            ips200_show_string(30,120," ");ips200_show_string(150,120,"*");
                            if (EC11_step>0){cascade_vel_pitch.ki+=stride;}
                            if (EC11_step<0){cascade_vel_pitch.ki-=stride;}
                            break;
                        case 17:
                            ips200_show_string(150,120," ");ips200_show_string(220,120,"*");
                            if (EC11_step>0){cascade_vel_pitch.kd+=stride;}
                            if (EC11_step<0){cascade_vel_pitch.kd-=stride;}
                            break;
                        case 18:
                            ips200_show_string(220,120," ");ips200_show_string(30,140,"*");
                            if (EC11_step>0){mono_params.balance_angle_x+=stride;}
                            if (EC11_step<0){mono_params.balance_angle_x-=stride;}
                            break;
                        case 19:
                            ips200_show_string(30,140," ");ips200_show_string(30,160,"*");
                            if (EC11_step>0){mono_params.balance_angle_y+=stride;}
                            if (EC11_step<0){mono_params.balance_angle_y-=stride;}
                            break;
                        case 20:
                            ips200_show_string(30,160," ");ips200_show_string(30,220,"*");
                            if (EC11_step>0){mono_params.dead_zone_p+=stride;}
                            if (EC11_step<0){mono_params.dead_zone_p-=stride;}
                            break;
                        case 21:
                            ips200_show_string(30,220," ");ips200_show_string(130,220,"*");
                            if (EC11_step>0){mono_params.dead_zone+=stride;}
                            if (EC11_step<0){mono_params.dead_zone-=stride;}
                            break;
                        default:
                            break;
                    }
                }
            }
            break;
        case 1:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"  pid_test");
            ips200_show_string(40,40,"* mt9v034_test");
            ips200_show_string(40,60,"  telecontrol_test");
            ips200_show_string(40,80,"  speed_tune");
            ips200_show_string(40,100,"  monotroch_depart");
            ips200_show_string(40,120,"  img_process_tune");
            ips200_show_string(40,140,"  img_process_tune_2");
            ips200_show_string(40,160,"  tragectory_planning_tune");
            ips200_show_string(40,180,"  motor_test");
            ips200_show_string(40,200,"  imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
            if (key2_count==1)
            {
                key1_count=0;
                key2_count=0;
                ips200_clear();
                ips200_show_string(40,0,"mt9v034_test");

                shacheflag=0;
                cam_flag=1;
                mono_params.setspeed=0;
                pit_init(CCU60_CH0, 1000);
//                pit_init(CCU60_CH1, 5000);
                while (TRUE)
                {
                    key_state_update();

                    if(key2_count==1)
                    {
                        key1_count=1;
                        key2_count=0;
                        key3_count=0;
                        pit_disable(CCU60_CH0);
                        motor_m_ctrl(0);
                        small_driver_set_duty(0,0);
                        clear_all_cascade_out();
                        cam_flag=0;
                        ips200_clear();
                        break;
                    }

                    switch(key3_count%4)
                    {
                        case 0:
                            ips200_show_gray_image_with_multi_highlight_track(40, 20, &imageinfo,MT9V03X_W, MT9V03X_H,0,&turn_info,&best_combined_show);
                            break;
                        case 1:
                            ips200_show_gray_image_with_contourinfo(40, 20, &imageinfo,MT9V03X_W, MT9V03X_H);
                            break;
                        case 2:
                            ips200_show_gray_image_with_filterContours_sort(40, 20, &imageinfo,MT9V03X_W, MT9V03X_H);
                            break;
                        case 3:
                            ips200_show_gray_image(40, 20, mt9v03x_image[0], MT9V03X_W, MT9V03X_H, MT9V03X_W, MT9V03X_H, 0);
                            break;
                        default:
                            break;
                    }

                    sprintf(txt,"all:%2d",imageinfo.totalContours);
                    ips200_show_string(180,0,txt);
                    sprintf(txt,"num:%2d",imageinfo.filterContours);
                    ips200_show_string(230,0,txt);
                    sprintf(txt,"next:%1d",turn_info.next_beacon);
                    ips200_show_string(230,20,txt);
                    sprintf(txt,"track:%1d",turn_info.track_flag);
                    ips200_show_string(230,40,txt);
                    sprintf(txt,"x:%.1f",turn_info.cx);
                    ips200_show_string(230,60,txt);
                    sprintf(txt,"y:%.1f",turn_info.cy);
                    ips200_show_string(230,80,txt);
                    sprintf(txt,"err:%.1f",mono_beacon.angle_err);
                    ips200_show_string(230,100,txt);
                    sprintf(txt,"tsd:%.1f",imageinfo.fixed_threshold);
                    ips200_show_string(230,120,txt);

#if mt9v034_test_mode
                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[0].distance);
                    ips200_show_string(40,140,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[0].angle);
                    ips200_show_string(90,140,txt);
                    sprintf(txt,"s:%.1f",imageinfo.contour_filter[0].area);
                    ips200_show_string(140,140,txt);
                    sprintf(txt,"b:%.1f",imageinfo.contour_filter[0].max_gray);
                    ips200_show_string(190,140,txt);
                    sprintf(txt,"v:%.1f",imageinfo.contour_filter[0].Std_Varaince);
                    ips200_show_string(240,140,txt);

                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[1].distance);
                    ips200_show_string(40,160,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[1].angle);
                    ips200_show_string(90,160,txt);
                    sprintf(txt,"s:%.1f",imageinfo.contour_filter[1].area);
                    ips200_show_string(140,160,txt);
                    sprintf(txt,"b:%.1f",imageinfo.contour_filter[1].max_gray);
                    ips200_show_string(190,160,txt);
                    sprintf(txt,"v:%.1f",imageinfo.contour_filter[1].Std_Varaince);
                    ips200_show_string(240,160,txt);

                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[2].distance);
                    ips200_show_string(40,180,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[2].angle);
                    ips200_show_string(90,180,txt);
                    sprintf(txt,"s:%.1f",imageinfo.contour_filter[2].area);
                    ips200_show_string(140,180,txt);
                    sprintf(txt,"b:%.1f",imageinfo.contour_filter[2].max_gray);
                    ips200_show_string(190,180,txt);
                    sprintf(txt,"v:%.1f",imageinfo.contour_filter[2].Std_Varaince);
                    ips200_show_string(240,180,txt);

                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[3].distance);
                    ips200_show_string(40,200,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[3].angle);
                    ips200_show_string(90,200,txt);
                    sprintf(txt,"s:%.1f",imageinfo.contour_filter[3].area);
                    ips200_show_string(140,200,txt);
                    sprintf(txt,"b:%.1f",imageinfo.contour_filter[3].max_gray);
                    ips200_show_string(190,200,txt);
                    sprintf(txt,"v:%.1f",imageinfo.contour_filter[3].Std_Varaince);
                    ips200_show_string(240,200,txt);

                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[4].distance);
                    ips200_show_string(40,220,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[4].angle);
                    ips200_show_string(90,220,txt);
                    sprintf(txt,"s:%.1f",imageinfo.contour_filter[4].area);
                    ips200_show_string(140,220,txt);
                    sprintf(txt,"b:%.1f",imageinfo.contour_filter[4].max_gray);
                    ips200_show_string(190,220,txt);
                    sprintf(txt,"v:%.1f",imageinfo.contour_filter[4].Std_Varaince);
                    ips200_show_string(240,220,txt);

#else
                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[0].distance);
                    ips200_show_string(40,140,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[0].angle);
                    ips200_show_string(90,140,txt);

                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[1].distance);
                    ips200_show_string(40,160,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[1].angle);
                    ips200_show_string(90,160,txt);

                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[2].distance);
                    ips200_show_string(40,180,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[2].angle);
                    ips200_show_string(90,180,txt);

                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[3].distance);
                    ips200_show_string(40,200,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[3].angle);
                    ips200_show_string(90,200,txt);

                    sprintf(txt,"d:%.1f",imageinfo.contour_filter[4].distance);
                    ips200_show_string(40,220,txt);
                    sprintf(txt,"a:%.1f",imageinfo.contour_filter[4].angle);
                    ips200_show_string(90,220,txt);

#endif
//                    sprintf(txt,"x:%f y:%f s:%f g:%f d:%f\r\n",imageinfo.contour_filter[0].cx,imageinfo.contour_filter[0].cy,imageinfo.contour_filter[0].area,imageinfo.contour_filter[0].ave_gray,imageinfo.contour_filter[0].decision);
//                    wireless_uart_send_string(txt);
//                    sprintf(txt,"x:%f y:%f s:%f g:%f d:%f\r\n",imageinfo.contour_filter[1].cx,imageinfo.contour_filter[1].cy,imageinfo.contour_filter[1].area,imageinfo.contour_filter[1].ave_gray,imageinfo.contour_filter[0].decision);
//                    wireless_uart_send_string(txt);
//                    sprintf(txt,"x:%f y:%f s:%f g:%f d:%f\r\n",imageinfo.contour_filter[2].cx,imageinfo.contour_filter[2].cy,imageinfo.contour_filter[2].area,imageinfo.contour_filter[2].ave_gray,imageinfo.contour_filter[0].decision);
//                    wireless_uart_send_string(txt);
//                    sprintf(txt,"x:%f y:%f s:%f g:%f d:%f\r\n",imageinfo.contour_filter[3].cx,imageinfo.contour_filter[3].cy,imageinfo.contour_filter[3].area,imageinfo.contour_filter[3].ave_gray,imageinfo.contour_filter[0].decision);
//                    wireless_uart_send_string(txt);
//                    sprintf(txt,"x:%f y:%f s:%f g:%f d:%f\r\n",imageinfo.contour_filter[4].cx,imageinfo.contour_filter[4].cy,imageinfo.contour_filter[4].area,imageinfo.contour_filter[4].ave_gray,imageinfo.contour_filter[0].decision);
//                    wireless_uart_send_string(txt);

                    ec11_change_pid();
                    if (EC11_step>0){imageinfo.fixed_threshold+=1;}
                    if (EC11_step<0){imageinfo.fixed_threshold-=1;}
                }
                }
            break;
        case 2:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"  pid_test");
            ips200_show_string(40,40,"  mt9v034_test");
            ips200_show_string(40,60,"* telecontrol_test");
            ips200_show_string(40,80,"  speed_tune");
            ips200_show_string(40,100,"  monotroch_depart");
            ips200_show_string(40,120,"  img_process_tune");
            ips200_show_string(40,140,"  img_process_tune_2");
            ips200_show_string(40,160,"  tragectory_planning_tune");
            ips200_show_string(40,180,"  motor_test");
            ips200_show_string(40,200,"  imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
            if (key2_count==1)
            {
                key1_count=0;
                key2_count=0;
                ips200_clear();

                ips200_show_string(40,0,"telecontrol_test");

                pit_init(CCU60_CH0, 1000);
                pit_init(CCU60_CH1, 5000);
                mono_params.setspeed=0;
                shacheflag=1;
                turn_flag=1;
                tele_flag=1;
                while (TRUE)
                {
                    key_state_update();
                    stride_update(EC11_count);
//                    ec11_change_pid();
                    if(key3_count%2==1){ips200_show_string(180,0,"ecll on ");ec11_change_pid();}
                    else{ips200_show_string(180,0,"ecll off");}
                    if(key2_count==1)
                    {
                        key1_count=2;
                        key2_count=0;
                        key3_count=0;
                        pit_disable(CCU60_CH0);
                        pit_disable(CCU60_CH1);
                        motor_m_ctrl(0);
                        small_driver_set_duty(0,0);
                        clear_all_cascade_out();
                        tele_flag=0;
                        ips200_clear();
                        break;
                    }

                    if(Usart1_Rec_Fini_Flag == 1)
                    {
                        Usart1_Rec_Fini_Flag = 0;
                        Telecontrol();
                    }

                    if(key3_count%2==1)
                    {
                        pit_disable(CCU60_CH0);
                        pit_disable(CCU60_CH1);
                        motor_m_ctrl(0);
                        small_driver_set_duty(0,0);
                        clear_all_cascade_out();
                    }
                    else
                    {
                        pit_init(CCU60_CH0, 1000);
                        pit_init(CCU60_CH1, 5000);
                    }

//                    oscilloscope_send_update_y();
//                    set_parameter_update_y();

                    sprintf(txt, "K:%1d", KEY_Value);
                    ips200_show_string(40,20,txt);
                    sprintf(txt, "L:%4d R:%4d", L_UpDown,R_UpDown);
                    ips200_show_string(40,40,txt);
                    sprintf(txt, "L:%4d R:%4d", L_Around,R_Around);
                    ips200_show_string(40,60,txt);
                    sprintf(txt, "A:%1d B:%1d C:%1d D:%1d", DSWA,DSWB,DSWC,DSWD);
                    ips200_show_string(40,80,txt);

                    sprintf(txt, "fw_av_y:%.2f",cascade_ang_vel_yaw.kp);
                    ips200_show_string(40,100,txt);
                    sprintf(txt, "i:%.2f",cascade_ang_vel_yaw.ki);
                    ips200_show_string(160,100,txt);
                    sprintf(txt, "d:%.2f",cascade_ang_vel_yaw.kd);
                    ips200_show_string(230,100,txt);

                    sprintf(txt, "fw_a_y:%.2f",cascade_ang_yaw.kp);
                    ips200_show_string(40,120,txt);
                    sprintf(txt, "i:%.2f",cascade_ang_yaw.ki);
                    ips200_show_string(160,120,txt);
                    sprintf(txt, "d:%.2f",cascade_ang_yaw.kd);
                    ips200_show_string(230,120,txt);


                    sprintf(txt, "k1_l:%.3f",mono_params.turn_k1_l);
                    ips200_show_string(40,140,txt);
                    sprintf(txt, "k1_r:%.3f",mono_params.turn_k1_r);
                    ips200_show_string(160,140,txt);
                    sprintf(txt, "k1_p_l:%.3f",mono_params.turn_k1_p_l);
                    ips200_show_string(40,160,txt);
                    sprintf(txt, "k1_p_r:%.3f",mono_params.turn_k1_p_r);
                    ips200_show_string(160,160,txt);

                    sprintf(txt, "k2_l:%.3f",mono_params.turn_k2_l);
                    ips200_show_string(40,180,txt);
                    sprintf(txt, "k2_r:%.3f",mono_params.turn_k2_r);
                    ips200_show_string(160,180,txt);
                    sprintf(txt, "k2_p_l:%.3f",mono_params.turn_k2_p_l);
                    ips200_show_string(40,200,txt);
                    sprintf(txt, "k2_p_r:%.3f",mono_params.turn_k2_p_r);
                    ips200_show_string(160,200,txt);
                    sprintf(txt, "stride:%.3f",stride);
                    ips200_show_string(40,220,txt);

                    switch(key1_count%14)
                    {
                        case 0:
                            ips200_show_string(150,200," ");ips200_show_string(30,100,"*");
                            if (EC11_step>0){cascade_ang_vel_yaw.kp+=stride;}
                            if (EC11_step<0){cascade_ang_vel_yaw.kp-=stride;}
                            break;
                        case 1:
                            ips200_show_string(30,100," ");ips200_show_string(150,100,"*");
                            if (EC11_step>0){cascade_ang_vel_yaw.ki+=stride;}
                            if (EC11_step<0){cascade_ang_vel_yaw.ki-=stride;}
                            break;
                         case 2:
                             ips200_show_string(150,100," ");ips200_show_string(220,100,"*");
                             if (EC11_step>0){cascade_ang_vel_yaw.kd+=stride;}
                             if (EC11_step<0){cascade_ang_vel_yaw.kd-=stride;}
                            break;
                         case 3:
                             ips200_show_string(220,100," ");ips200_show_string(30,120,"*");
                             if (EC11_step>0){cascade_ang_yaw.kp+=stride;}
                             if (EC11_step<0){cascade_ang_yaw.kp-=stride;}
                             break;
                         case 4:
                             ips200_show_string(30,120," ");ips200_show_string(150,120,"*");
                             if (EC11_step>0){cascade_ang_yaw.ki+=stride;}
                             if (EC11_step<0){cascade_ang_yaw.ki-=stride;}
                             break;
                          case 5:
                              ips200_show_string(150,120," ");ips200_show_string(220,120,"*");
                              if (EC11_step>0){cascade_ang_yaw.kd+=stride;}
                              if (EC11_step<0){cascade_ang_yaw.kd-=stride;}
                             break;
                          case 6:
                              ips200_show_string(220,120," ");ips200_show_string(30,140,"*");
                              if (EC11_step>0){mono_params.turn_k1_l+=stride;}
                              if (EC11_step<0){mono_params.turn_k1_l-=stride;}
                             break;
                          case 7:
                              ips200_show_string(30,140," ");ips200_show_string(150,140,"*");
                              if (EC11_step>0){mono_params.turn_k1_r+=stride;}
                              if (EC11_step<0){mono_params.turn_k1_r-=stride;}
                             break;
                          case 8:
                              ips200_show_string(150,140," ");ips200_show_string(30,160,"*");
                              if (EC11_step>0){mono_params.turn_k1_p_l+=stride;}
                              if (EC11_step<0){mono_params.turn_k1_p_l-=stride;}
                             break;
                          case 9:
                              ips200_show_string(30,160," ");ips200_show_string(150,160,"*");
                              if (EC11_step>0){mono_params.turn_k1_p_r+=stride;}
                              if (EC11_step<0){mono_params.turn_k1_p_r-=stride;}
                             break;
                          case 10:
                              ips200_show_string(150,160," ");ips200_show_string(30,180,"*");
                              if (EC11_step>0){mono_params.turn_k2_l+=stride;}
                              if (EC11_step<0){mono_params.turn_k2_l-=stride;}
                             break;
                          case 11:
                              ips200_show_string(30,180," ");ips200_show_string(150,180,"*");
                              if (EC11_step>0){mono_params.turn_k2_r+=stride;}
                              if (EC11_step<0){mono_params.turn_k2_r-=stride;}
                             break;
                          case 12:
                              ips200_show_string(150,180," ");ips200_show_string(30,200,"*");
                              if (EC11_step>0){mono_params.turn_k2_p_l+=stride;}
                              if (EC11_step<0){mono_params.turn_k2_p_l-=stride;}
                             break;
                          case 13:
                              ips200_show_string(30,200," ");ips200_show_string(150,200,"*");
                              if (EC11_step>0){mono_params.turn_k2_p_r+=stride;}
                              if (EC11_step<0){mono_params.turn_k2_p_r-=stride;}
                             break;
                          default:
                              break;
                    }
                }
                }
            break;
        case 3:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"  pid_test");
            ips200_show_string(40,40,"  mt9v034_test");
            ips200_show_string(40,60,"  telecontrol_test");
            ips200_show_string(40,80,"* speed_tune");
            ips200_show_string(40,100,"  monotroch_depart");
            ips200_show_string(40,120,"  img_process_tune");
            ips200_show_string(40,140,"  img_process_tune_2");
            ips200_show_string(40,160,"  tragectory_planning_tune");
            ips200_show_string(40,180,"  motor_test");
            ips200_show_string(40,200,"  imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
            if (key2_count==1)
            {
                key1_count=0;
                key2_count=0;
                ips200_clear();
                ips200_show_string(40,0,"speed_tune");
                while(TRUE)
                {
                    key_state_update();
                    stride_update(EC11_count);
                    if(key3_count%2==1){ips200_show_string(180,0,"ecll on ");ec11_change_pid();}
                    else{ips200_show_string(180,0,"ecll off");}

                    if(key2_count==1)
                    {
                        key1_count=3;
                        key2_count=0;
                        key3_count=0;
                        ips200_clear();
                        break;
                    }

                    sprintf(txt,"straight_speed:%.2f",mono_params.fast_speed);
                    ips200_show_string(40,20,txt);
                    sprintf(txt,"slow_speed:%.2f",mono_params.slow_speed);
                    ips200_show_string(40,40,txt);
                    sprintf(txt,"dynamic_zero_threshold:%.2f",mono_beacon.dynamic_zero_threshold);
                    ips200_show_string(40,60,txt);
                    sprintf(txt,"dynamic_mid_line_kp:%.2f",mono_beacon.dynamic_mid_line_kp);
                    ips200_show_string(40,80,txt);
                    sprintf(txt,"dynamic_mid_line_offset:%.2f",mono_beacon.dynamic_mid_line_offset);
                    ips200_show_string(40,100,txt);
                    sprintf(txt,"yaw_increment:%.2f",mono_beacon.yaw_increment);
                    ips200_show_string(40,120,txt);
                    sprintf(txt,"track_threshold:%.2f",mono_beacon.track_threshold);
                    ips200_show_string(40,140,txt);
                    sprintf(txt,"turn_threshold:%.2f",mono_beacon.turn_threshold);
                    ips200_show_string(40,160,txt);
                    sprintf(txt,"img_mid_line:%.2f",mono_beacon.img_mid_line);
                    ips200_show_string(40,180,txt);
                    sprintf(txt,"angle_err_max:%.2f",mono_beacon.angle_err_max);
                    ips200_show_string(40,200,txt);
                    sprintf(txt, "std:%.2f",stride);
                    ips200_show_string(40,220,txt);

                    switch (key1_count%10)
                     {
                         case 0:
                             ips200_show_string(30,200," ");ips200_show_string(30,20,"*");
                             if (EC11_step>0){mono_params.fast_speed+=stride;}
                             if (EC11_step<0){mono_params.fast_speed-=stride;}
                             break;
                         case 1:
                             ips200_show_string(30,20," ");ips200_show_string(30,40,"*");
                             if (EC11_step>0){mono_params.slow_speed+=stride;}
                             if (EC11_step<0){mono_params.slow_speed-=stride;}
                             break;
                         case 2:
                             ips200_show_string(30,40," ");ips200_show_string(30,60,"*");
                             if (EC11_step>0){mono_beacon.dynamic_zero_threshold+=stride;}
                             if (EC11_step<0){mono_beacon.dynamic_zero_threshold-=stride;}
                             break;
                         case 3:
                             ips200_show_string(30,60," ");ips200_show_string(30,80,"*");
                             if (EC11_step>0){mono_beacon.dynamic_mid_line_kp+=stride;}
                             if (EC11_step<0){mono_beacon.dynamic_mid_line_kp-=stride;}
                             break;
                         case 4:
                             ips200_show_string(30,80," ");ips200_show_string(30,100,"*");
                             if (EC11_step>0){mono_beacon.dynamic_mid_line_offset+=stride;}
                             if (EC11_step<0){mono_beacon.dynamic_mid_line_offset-=stride;}
                             break;
                         case 5:
                             ips200_show_string(30,100," ");ips200_show_string(30,120,"*");
                             if (EC11_step>0){mono_beacon.yaw_increment+=stride;}
                             if (EC11_step<0){mono_beacon.yaw_increment-=stride;}
                             break;
                         case 6:
                             ips200_show_string(30,120," ");ips200_show_string(30,140,"*");
                             if (EC11_step>0){mono_beacon.track_threshold+=stride;}
                             if (EC11_step<0){mono_beacon.track_threshold-=stride;}
                             break;
                         case 7:
                             ips200_show_string(30,140," ");ips200_show_string(30,160,"*");
                             if (EC11_step>0){mono_beacon.turn_threshold+=stride;}
                             if (EC11_step<0){mono_beacon.turn_threshold-=stride;}
                             break;
                         case 8:
                             ips200_show_string(30,160," ");ips200_show_string(30,180,"*");
                             if (EC11_step>0){mono_beacon.img_mid_line+=stride;}
                             if (EC11_step<0){mono_beacon.img_mid_line-=stride;}
                             break;
                         case 9:
                             ips200_show_string(30,180," ");ips200_show_string(30,200,"*");
                             if (EC11_step>0){mono_beacon.angle_err_max+=stride;}
                             if (EC11_step<0){mono_beacon.angle_err_max-=stride;}
                             break;
                         default:
                             break;
                     }
                }
            }
            break;
        case 4:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"  pid_test");
            ips200_show_string(40,40,"  mt9v034_test");
            ips200_show_string(40,60,"  telecontrol_test");
            ips200_show_string(40,80,"  speed_tune");
            ips200_show_string(40,100,"* monotroch_depart");
            ips200_show_string(40,120,"  img_process_tune");
            ips200_show_string(40,140,"  img_process_tune_2");
            ips200_show_string(40,160,"  tragectory_planning_tune");
            ips200_show_string(40,180,"  motor_test");
            ips200_show_string(40,200,"  imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
            if (key2_count==1)
            {
                key1_count=0;
                key2_count=0;
                ips200_clear();
                ips200_show_string(40,0,"monotroch_depart");

                turn_info_init();
                pit_init(CCU60_CH0,1000);
                pit_init(CCU60_CH1,5000);
//                pit_init(CCU61_CH0,10000);
                shacheflag=1;
                turn_flag=1;
                cam_flag=1;
                speed_ctrl(&imageinfo,&turn_info);
                system_delay_ms(500);
                while (TRUE)
                {
                    key_state_update();
                    if(key2_count==1)
                    {
                        key1_count=4;
                        key2_count=0;
                        key3_count=0;
                        pit_disable(CCU60_CH0);
                        pit_disable(CCU60_CH1);
//                        pit_disable(CCU61_CH0);
                        motor_m_ctrl(0);
                        small_driver_set_duty(0,0);
                        clear_all_cascade_out();
                        cam_flag=0;
                        ips200_clear();
                        break;
                    }

                    if(key4_count%2==1)
                    {
                        cam_flag=0;
                        tele_flag=1;
                        mono_params.setspeed=0;
                        mono_beacon.angle_err=0;
                    }

                    else
                    {
                        cam_flag=1;
                        tele_flag=0;
                        mono_params.setspeed=mono_params.fast_speed;
                    }

                    if(Usart1_Rec_Fini_Flag == 1)
                    {
                        Usart1_Rec_Fini_Flag = 0;
                        Telecontrol();
                    }

                    ips200_show_gray_image_with_multi_highlight_track(40, 20, &imageinfo,MT9V03X_W, MT9V03X_H,0,&turn_info,&best_combined_show);
                    sprintf(txt,"track:%d",turn_info.track_flag);
                    ips200_show_string(40,140,txt);
                    sprintf(txt,"turn:%d",turn_info.turn_flag);
                    ips200_show_string(40,160,txt);

                }
            }
            break;
        case 5:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"  pid_test");
            ips200_show_string(40,40,"  mt9v034_test");
            ips200_show_string(40,60,"  telecontrol_test");
            ips200_show_string(40,80,"  speed_tune");
            ips200_show_string(40,100,"  monotroch_depart");
            ips200_show_string(40,120,"* img_process_tune");
            ips200_show_string(40,140,"  img_process_tune_2");
            ips200_show_string(40,160,"  tragectory_planning_tune");
            ips200_show_string(40,180,"  motor_test");
            ips200_show_string(40,200,"  imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
//            if (key2_count==1)
//            {
//                key1_count=5;
//                key2_count=0;
//                ips200_clear();
//                ips200_show_string(40,100,"wifi_spi_start");
//                wifi_spi_flag=1;
//                system_delay_ms(2000);
//                ips200_clear();
//            }
            if (key2_count==1)
            {
                key1_count=0;
                key2_count=0;
                ips200_clear();
                ips200_show_string(40,0,"img_process_tune");
                while(TRUE)
                {
                    key_state_update();
                    stride_update(EC11_count);
                    if(key3_count%2==1){ips200_show_string(180,0,"ecll on ");ec11_change_pid();}
                    else{ips200_show_string(180,0,"ecll off");}

                    if(key2_count==1)
                    {
                        key1_count=5;
                        key2_count=0;
                        key3_count=0;
                        ips200_clear();
                        break;
                    }

                    sprintf(txt,"range_mean:%.2f",img_process_params.range_mean);
                    ips200_show_string(40,20,txt);
                    sprintf(txt,"range_gray:%.2f",img_process_params.range_gray);
                    ips200_show_string(40,40,txt);
                    sprintf(txt,"max_dx:%.2f",img_process_params.max_dx);
                    ips200_show_string(40,60,txt);
                    sprintf(txt,"max_dy:%.2f",img_process_params.max_dy);
                    ips200_show_string(40,80,txt);
                    sprintf(txt,"near_contour_max_area:%.2f",imageinfo.near_contour_max_area);
                    ips200_show_string(40,100,txt);
                    sprintf(txt,"near_contour_min_area:%.2f",imageinfo.near_contour_min_area);
                    ips200_show_string(40,120,txt);
                    sprintf(txt,"boxratio_threshold:%.2f",imageinfo.boxratio_threshold);
                    ips200_show_string(40,140,txt);
                    sprintf(txt,"dynamic_mid_line_kp_2:%.2f",mono_beacon.dynamic_mid_line_kp_2);
                    ips200_show_string(40,160,txt);
                    sprintf(txt,"dynamic_mid_line_offset_2:%.2f",mono_beacon.dynamic_mid_line_offset_2);
                    ips200_show_string(40,180,txt);
                    sprintf(txt, "std:%.2f",stride);
                    ips200_show_string(40,220,txt);

                    switch (key1_count%9)
                     {
                         case 0:
                             ips200_show_string(30,180," ");ips200_show_string(30,20,"*");
                             if (EC11_step>0){img_process_params.range_mean+=stride;}
                             if (EC11_step<0){img_process_params.range_mean-=stride;}
                             break;
                         case 1:
                             ips200_show_string(30,20," ");ips200_show_string(30,40,"*");
                             if (EC11_step>0){img_process_params.range_gray+=stride;}
                             if (EC11_step<0){img_process_params.range_gray-=stride;}
                             break;
                         case 2:
                             ips200_show_string(30,40," ");ips200_show_string(30,60,"*");
                             if (EC11_step>0){img_process_params.max_dx+=stride;}
                             if (EC11_step<0){img_process_params.max_dx-=stride;}
                             break;
                         case 3:
                             ips200_show_string(30,60," ");ips200_show_string(30,80,"*");
                             if (EC11_step>0){img_process_params.max_dy+=stride;}
                             if (EC11_step<0){img_process_params.max_dy-=stride;}
                             break;
                         case 4:
                             ips200_show_string(30,80," ");ips200_show_string(30,100,"*");
                             if (EC11_step>0){imageinfo.near_contour_max_area+=stride;}
                             if (EC11_step<0){imageinfo.near_contour_max_area-=stride;}
                             break;
                         case 5:
                             ips200_show_string(30,100," ");ips200_show_string(30,120,"*");
                             if (EC11_step>0){imageinfo.near_contour_min_area+=stride;}
                             if (EC11_step<0){imageinfo.near_contour_min_area-=stride;}
                             break;
                         case 6:
                             ips200_show_string(30,120," ");ips200_show_string(30,140,"*");
                             if (EC11_step>0){imageinfo.boxratio_threshold+=stride;}
                             if (EC11_step<0){imageinfo.boxratio_threshold-=stride;}
                             break;
                         case 7:
                             ips200_show_string(30,140," ");ips200_show_string(30,160,"*");
                             if (EC11_step>0){mono_beacon.dynamic_mid_line_kp_2+=stride;}
                             if (EC11_step<0){mono_beacon.dynamic_mid_line_kp_2-=stride;}
                             break;
                         case 8:
                             ips200_show_string(30,160," ");ips200_show_string(30,180,"*");
                             if (EC11_step>0){mono_beacon.dynamic_mid_line_offset_2+=stride;}
                             if (EC11_step<0){mono_beacon.dynamic_mid_line_offset_2-=stride;}
                             break;
                         default:
                             break;
                     }
                }
            }
            break;
        case 6:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"  pid_test");
            ips200_show_string(40,40,"  mt9v034_test");
            ips200_show_string(40,60,"  telecontrol_test");
            ips200_show_string(40,80,"  speed_tune");
            ips200_show_string(40,100,"  monotroch_depart");
            ips200_show_string(40,120,"  img_process_tune");
            ips200_show_string(40,140,"* img_process_tune_2");
            ips200_show_string(40,160,"  tragectory_planning_tune");
            ips200_show_string(40,180,"  motor_test");
            ips200_show_string(40,200,"  imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
            if (key2_count==1)
            {
                key1_count=0;
                key2_count=0;
                ips200_clear();
                ips200_show_string(40,0,"img_process_tune_2");
                while(TRUE)
                {
                    key_state_update();
                    stride_update(EC11_count);
                    if(key3_count%2==1){ips200_show_string(180,0,"ecll on ");ec11_change_pid();}
                    else{ips200_show_string(180,0,"ecll off");}

                    if(key2_count==1)
                    {
                        key1_count=6;
                        key2_count=0;
                        key3_count=0;
                        ips200_clear();
                        break;
                    }

                    sprintf(txt,"fixed_threshold:%.2f",imageinfo.fixed_threshold);
                    ips200_show_string(40,20,txt);
                    sprintf(txt,"domain_radius:%.2f",imageinfo.domain_radius);
                    ips200_show_string(40,40,txt);
                    sprintf(txt,"min_std:%.2f",img_process_params.min_std);
                    ips200_show_string(40,60,txt);
                    sprintf(txt,"min_gray:%.2f",img_process_params.min_gray);
                    ips200_show_string(40,80,txt);
                    sprintf(txt,"max_std:%.2f",img_process_params.max_std);
                    ips200_show_string(40,100,txt);
                    sprintf(txt,"max_gray:%.2f",img_process_params.max_gray);
                    ips200_show_string(40,120,txt);
                    sprintf(txt,"boxratio_threshold:%.2f",imageinfo.boxratio_threshold);
                    ips200_show_string(40,140,txt);
                    sprintf(txt,"max_miss:%.2f",img_process_params.max_miss);
                    ips200_show_string(40,160,txt);
                    sprintf(txt,"iou:%.2f",img_process_params.iou);
                    ips200_show_string(40,180,txt);
                    sprintf(txt,"max_distance:%.2f",img_process_params.max_distance);
                    ips200_show_string(40,200,txt);
                    sprintf(txt, "small_area:%.2f",img_process_params.small_area);
                    ips200_show_string(40,220,txt);
                    sprintf(txt, "std:%.2f",stride);
                    ips200_show_string(180,220,txt);

                    switch (key1_count%11)
                     {
                         case 0:
                             ips200_show_string(30,220," ");ips200_show_string(30,20,"*");
                             if (EC11_step>0){imageinfo.fixed_threshold+=stride;}
                             if (EC11_step<0){imageinfo.fixed_threshold-=stride;}
                             break;
                         case 1:
                             ips200_show_string(30,20," ");ips200_show_string(30,40,"*");
                             if (EC11_step>0){imageinfo.domain_radius+=stride;}
                             if (EC11_step<0){imageinfo.domain_radius-=stride;}
                             break;
                         case 2:
                             ips200_show_string(30,40," ");ips200_show_string(30,60,"*");
                             if (EC11_step>0){img_process_params.min_std+=stride;}
                             if (EC11_step<0){img_process_params.min_std-=stride;}
                             break;
                         case 3:
                             ips200_show_string(30,60," ");ips200_show_string(30,80,"*");
                             if (EC11_step>0){img_process_params.min_gray+=stride;}
                             if (EC11_step<0){img_process_params.min_gray-=stride;}
                             break;
                         case 4:
                             ips200_show_string(30,80," ");ips200_show_string(30,100,"*");
                             if (EC11_step>0){img_process_params.max_std+=stride;}
                             if (EC11_step<0){img_process_params.max_std-=stride;}
                             break;
                         case 5:
                             ips200_show_string(30,100," ");ips200_show_string(30,120,"*");
                             if (EC11_step>0){img_process_params.max_gray+=stride;}
                             if (EC11_step<0){img_process_params.max_gray-=stride;}
                             break;
                         case 6:
                             ips200_show_string(30,120," ");ips200_show_string(30,140,"*");
                             if (EC11_step>0){imageinfo.boxratio_threshold+=stride;}
                             if (EC11_step<0){imageinfo.boxratio_threshold-=stride;}
                             break;
                         case 7:
                             ips200_show_string(30,140," ");ips200_show_string(30,160,"*");
                             if (EC11_step>0){img_process_params.max_miss+=stride;}
                             if (EC11_step<0){img_process_params.max_miss-=stride;}
                             break;
                         case 8:
                             ips200_show_string(30,160," ");ips200_show_string(30,180,"*");
                             if (EC11_step>0){img_process_params.iou+=stride;}
                             if (EC11_step<0){img_process_params.iou-=stride;}
                             break;
                         case 9:
                             ips200_show_string(30,180," ");ips200_show_string(30,200,"*");
                             if (EC11_step>0){img_process_params.max_distance+=stride;}
                             if (EC11_step<0){img_process_params.max_distance-=stride;}
                             break;
                         case 10:
                             ips200_show_string(30,200," ");ips200_show_string(30,220,"*");
                             if (EC11_step>0){img_process_params.small_area+=stride;}
                             if (EC11_step<0){img_process_params.small_area-=stride;}
                             break;
                         default:
                             break;
                     }
                }
            }
            break;
        case 7:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"  pid_test");
            ips200_show_string(40,40,"  mt9v034_test");
            ips200_show_string(40,60,"  telecontrol_test");
            ips200_show_string(40,80,"  speed_tune");
            ips200_show_string(40,100,"  monotroch_depart");
            ips200_show_string(40,120,"  img_process_tune");
            ips200_show_string(40,140,"  img_process_tune_2");
            ips200_show_string(40,160,"* tragectory_planning_tune");
            ips200_show_string(40,180,"  motor_test");
            ips200_show_string(40,200,"  imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
            if (key2_count==1)
            {
                key1_count=0;
                key2_count=0;
                ips200_clear();
                ips200_show_string(40,0,"tragectory_planning_tune");
                while(TRUE)
                {
                    key_state_update();
                    stride_update(EC11_count);
                    if(key3_count%2==1){ips200_show_string(180,0,"ecll on ");ec11_change_pid();}
                    else{ips200_show_string(180,0,"ecll off");}

                    if(key2_count==1)
                    {
                        key1_count=7;
                        key2_count=0;
                        key3_count=0;
                        ips200_clear();
                        break;
                    }

                    sprintf(txt,"weight_dist:%.2f",turn_info.weight_dist);
                    ips200_show_string(40,20,txt);
                    sprintf(txt,"weight_angle:%.2f",turn_info.weight_angle);
                    ips200_show_string(40,40,txt);
                    sprintf(txt,"weight_first_cx_diff:%.2f",turn_info.weight_first_cx_diff);
                    ips200_show_string(40,60,txt);
                    sprintf(txt,"diff_dead_zone:%.2f",turn_info.diff_dead_zone);
                    ips200_show_string(40,80,txt);
                    sprintf(txt, "std:%.2f",stride);
                    ips200_show_string(40,220,txt);

                    switch (key1_count%4)
                     {
                         case 0:
                             ips200_show_string(30,80," ");ips200_show_string(30,20,"*");
                             if (EC11_step>0){turn_info.weight_dist+=stride;}
                             if (EC11_step<0){turn_info.weight_dist-=stride;}
                             break;
                         case 1:
                             ips200_show_string(30,20," ");ips200_show_string(30,40,"*");
                             if (EC11_step>0){turn_info.weight_angle+=stride;}
                             if (EC11_step<0){turn_info.weight_angle-=stride;}
                             break;
                         case 2:
                             ips200_show_string(30,40," ");ips200_show_string(30,60,"*");
                             if (EC11_step>0){turn_info.weight_first_cx_diff+=stride;}
                             if (EC11_step<0){turn_info.weight_first_cx_diff-=stride;}
                             break;
                         case 3:
                             ips200_show_string(30,60," ");ips200_show_string(30,80,"*");
                             if (EC11_step>0){turn_info.diff_dead_zone+=stride;}
                             if (EC11_step<0){turn_info.diff_dead_zone-=stride;}
                             break;
                         default:
                             break;
                     }
                }
            }
            break;
        case 8:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"  pid_test");
            ips200_show_string(40,40,"  mt9v034_test");
            ips200_show_string(40,60,"  telecontrol_test");
            ips200_show_string(40,80,"  speed_tune");
            ips200_show_string(40,100,"  monotroch_depart");
            ips200_show_string(40,120,"  img_process_tune");
            ips200_show_string(40,140,"  img_process_tune_2");
            ips200_show_string(40,160,"  tragectory_planning_tune");
            ips200_show_string(40,180,"* motor_test");
            ips200_show_string(40,200,"  imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
            if (key2_count==1)
            {
                key1_count=0;
                key2_count=0;
                ips200_clear();
                ips200_show_string(40,0,"motor_test");
                motor_encoder_test();
            }
            break;
        case 9:
            ips200_show_string(40,0, "  menu");
            ips200_show_string(40,20,"  pid_test");
            ips200_show_string(40,40,"  mt9v034_test");
            ips200_show_string(40,60,"  telecontrol_test");
            ips200_show_string(40,80,"  speed_tune");
            ips200_show_string(40,100,"  monotroch_depart");
            ips200_show_string(40,120,"  img_process_tune");
            ips200_show_string(40,140,"  img_process_tune_2");
            ips200_show_string(40,160,"  tragectory_planning_tune");
            ips200_show_string(40,180,"  motor_test");
            ips200_show_string(40,200,"* imu660rb_test");
            sprintf(txt, "img_mode:%.2f",img_process_params.img_process_mode);
            ips200_show_string(40,220,txt);
            sprintf(txt, "speed_flag:%.2f",mono_params.speed_flag);
            ips200_show_string(150,220,txt);
            if (key2_count==1)
            {
                key1_count=9;
                key2_count=0;
                ips200_clear();
                ips200_show_string(40,0,"imu660rb_test");
                mohony_test_rb();
            }
            break;
//            if (key2_count==1)
//            {
//                key1_count=0;
//                key2_count=0;
//                ips200_clear();
//                ips200_show_string(40,0,"data_collection");
//                float last_row,last_col;
//                while(TRUE)
//                {
//                    key_state_update();
//                    if(key2_count==1)
//                    {
//                        key1_count=8;
//                        key2_count=0;
//                        key3_count=0;
//                        ips200_clear();
//                        break;
//                    }
//
//                    if(mt9v03x_finish_flag){
//                        if(imageinfo.contour_filter[0].cx!=last_col||imageinfo.contour_filter[0].cy!=last_row){
//                            sprintf(txt,"x:%f,y:%f\r\n",imageinfo.contour_filter[0].cx,imageinfo.contour_filter[0].cy);
//                            wireless_uart_send_string(txt);
//                            last_row=imageinfo.contour_filter[0].cy;
//                            last_col=imageinfo.contour_filter[0].cx;
//                        }
//                        mt9v03x_finish_flag=0;
//                    }
//
//                    ips200_show_gray_image_with_multi_highlight_track(40, 20, &imageinfo,MT9V03X_W, MT9V03X_H,0,&turn_info,&best_combined_show);
//                    sprintf(txt,"next_row:%.1f",imageinfo.contour_filter[0].cy);
//                    ips200_show_string(40,140,txt);
//                    sprintf(txt,"next_col:%.1f",imageinfo.contour_filter[0].cx);
//                    ips200_show_string(40,160,txt);
//
//                }
//            }
//            break;
        default:
            break;
    }
}


