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
* 文件名称          cpu2_main
* 公司名称          成都逐飞科技有限公司
* 版本信息          查看 libraries/doc 文件夹内 version 文件 版本说明
* 开发环境          ADS v1.9.20
* 适用平台          TC377TP
* 店铺链接          https://seekfree.taobao.com/
*
* 修改记录
* 日期              作者                备注
* 2022-11-03       pudding            first version
********************************************************************************************************************/
#include "zf_common_headfile.h"
#pragma section all "cpu2_dsram"
// 将本语句与#pragma section all restore语句之间的全局变量都放在CPU1的RAM中

// 本例程是开源库空工程 可用作移植或者测试各类内外设
// 本例程是开源库空工程 可用作移植或者测试各类内外设
// 本例程是开源库空工程 可用作移植或者测试各类内外设

// **************************** 代码区域 ****************************
void core2_main(void)
{
    disable_Watchdog();                     // 关闭看门狗
    interrupt_global_enable(0);             // 打开全局中断
    // 此处编写用户代码 例如外设初始化代码等




    // 此处编写用户代码 例如外设初始化代码等
    cpu_wait_event_ready();                 // 等待所有核心初始化完毕
    while (TRUE)
    {
        // 此处编写需要循环执行的代码
        //tragectory_planning_update(&turn_info);
        if(wifi_spi_flag)
        {
            wifi_spi_init(WIFI_SSID_TEST, WIFI_PASSWORD_TEST);

            // zf_device_wifi_spi.h 文件内的宏定义可以更改模块连接(建立) WIFI 之后，是否自动连接 TCP 服务器、创建 UDP 连接
            if(1 != WIFI_SPI_AUTO_CONNECT)                                              // 如果没有开启自动连接 就需要手动连接目标 IP
            {
                while(wifi_spi_socket_connect(                                          // 向指定目标 IP 的端口建立 TCP 连接
                    "TCP",                                                              // 指定使用TCP方式通讯
                    WIFI_SPI_TARGET_IP,                                                 // 指定远端的IP地址，填写上位机的IP地址
                    WIFI_SPI_TARGET_PORT,                                               // 指定远端的端口号，填写上位机的端口号，通常上位机默认是8080
                    WIFI_SPI_LOCAL_PORT))                                               // 指定本机的端口号
                {
                    // 如果一直建立失败 考虑一下是不是没有接硬件复位
                    system_delay_ms(100);                                               // 建立连接失败 等待 100ms
                }
            }

            // 逐飞助手初始化 数据传输使用高速WIFI SPI
            seekfree_assistant_interface_init(SEEKFREE_ASSISTANT_WIFI_SPI);

            // 如果要发送图像信息，则务必调用seekfree_assistant_camera_information_config函数进行必要的参数设置
            // 如果需要发送边线则还需调用seekfree_assistant_camera_boundary_config函数设置边线的信息

            // 发送总钻风图像信息(仅包含原始图像信息)
            seekfree_assistant_camera_information_config(SEEKFREE_ASSISTANT_MT9V03X, image_copy[0], MT9V03X_W, MT9V03X_H);

            while (TRUE)
            {
                if(mt9v03x_finish_flag)
                {
                    mt9v03x_finish_flag = 0;

                    // 在发送前将图像备份再进行发送，这样可以避免图像出现撕裂的问题
                    memcpy(image_copy[0], mt9v03x_image[0], MT9V03X_IMAGE_SIZE);

                    // 发送图像
                    seekfree_assistant_camera_send();
                    // 如果使用UDP协议传输数据则推荐在数据全部发送到模块之后立即调用wifi_spi_udp_send_now()函数，以告知模块立即将收到的数据发送到网络上
                    // 如果没有立即调用则模块会在持续2毫秒未收到数据后，将数据发送到网络上
                    // 调用wifi_spi_udp_send_now()前传输给模块的数据数量建议不要超过40960字节
                    // wifi_spi_udp_send_now();
                }
            }
        }

        // 此处编写需要循环执行的代码
    }
}



#pragma section all restore
