/*********************************************************************************************************************
* TC377 Opensourec Library 锟斤拷锟斤拷TC377 锟斤拷源锟解）锟斤拷一锟斤拷锟斤拷锟节官凤拷 SDK 锟接口的碉拷锟斤拷锟斤拷锟斤拷源锟斤拷
* Copyright (c) 2022 SEEKFREE 锟斤拷煽萍锟�
*
* 锟斤拷锟侥硷拷锟斤拷 TC377 锟斤拷源锟斤拷锟揭伙拷锟斤拷锟�
*
* TC377 锟斤拷源锟斤拷 锟斤拷锟斤拷锟斤拷锟斤拷
* 锟斤拷锟斤拷锟皆革拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟结发锟斤拷锟斤拷 GPL锟斤拷GNU General Public License锟斤拷锟斤拷 GNU通锟矫癸拷锟斤拷锟斤拷锟街わ拷锟斤拷锟斤拷锟斤拷锟�
* 锟斤拷 GPL 锟侥碉拷3锟芥（锟斤拷 GPL3.0锟斤拷锟斤拷锟斤拷选锟斤拷模锟斤拷魏魏锟斤拷锟斤拷陌姹撅拷锟斤拷锟斤拷路锟斤拷锟斤拷锟�/锟斤拷锟睫革拷锟斤拷
*
* 锟斤拷锟斤拷源锟斤拷姆锟斤拷锟斤拷锟较ｏ拷锟斤拷锟斤拷芊锟斤拷锟斤拷锟斤拷茫锟斤拷锟斤拷锟轿达拷锟斤拷锟斤拷锟斤拷魏蔚谋锟街�
* 锟斤拷锟斤拷没锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟皆伙拷锟绞猴拷锟截讹拷锟斤拷途锟侥憋拷证
* 锟斤拷锟斤拷细锟斤拷锟斤拷渭锟� GPL
*
* 锟斤拷应锟斤拷锟斤拷锟秸碉拷锟斤拷锟斤拷源锟斤拷锟酵憋拷盏锟揭伙拷锟� GPL 锟侥革拷锟斤拷
* 锟斤拷锟矫伙拷校锟斤拷锟斤拷锟斤拷<https://www.gnu.org/licenses/>
*
* 锟斤拷锟斤拷注锟斤拷锟斤拷
* 锟斤拷锟斤拷源锟斤拷使锟斤拷 GPL3.0 锟斤拷源锟斤拷锟街ば拷锟� 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟轿拷锟斤拷陌姹�
* 锟斤拷锟斤拷锟斤拷锟接拷陌锟斤拷锟� libraries/doc 锟侥硷拷锟斤拷锟铰碉拷 GPL3_permission_statement.txt 锟侥硷拷锟斤拷
* 锟斤拷锟街わ拷锟斤拷锟斤拷锟� libraries 锟侥硷拷锟斤拷锟斤拷 锟斤拷锟斤拷锟侥硷拷锟斤拷锟铰碉拷 LICENSE 锟侥硷拷
* 锟斤拷迎锟斤拷位使锟矫诧拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟睫革拷锟斤拷锟斤拷时锟斤拷锟诫保锟斤拷锟斤拷煽萍锟斤拷陌锟饺拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟�
*
* 锟侥硷拷锟斤拷锟斤拷          isr
* 锟斤拷司锟斤拷锟斤拷          锟缴讹拷锟斤拷煽萍锟斤拷锟斤拷薰锟剿�
* 锟芥本锟斤拷息          锟介看 libraries/doc 锟侥硷拷锟斤拷锟斤拷 version 锟侥硷拷 锟芥本说锟斤拷
* 锟斤拷锟斤拷锟斤拷锟斤拷          ADS v1.9.20
* 锟斤拷锟斤拷平台          TC377TP
* 锟斤拷锟斤拷锟斤拷锟斤拷          https://seekfree.taobao.com/
*
* 锟睫改硷拷录
* 锟斤拷锟斤拷              锟斤拷锟斤拷                锟斤拷注
* 2022-11-03       pudding            first version
********************************************************************************************************************/

#include "isr_config.h"
#include "isr.h"

// 锟斤拷锟斤拷TC系锟斤拷默锟斤拷锟角诧拷支锟斤拷锟叫讹拷嵌锟阶的ｏ拷希锟斤拷支锟斤拷锟叫讹拷嵌锟斤拷锟斤拷要锟斤拷锟叫讹拷锟斤拷使锟斤拷 interrupt_global_enable(0); 锟斤拷锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
// 锟津单碉拷说实锟斤拷锟较斤拷锟斤拷锟叫断猴拷TC系锟叫碉拷硬锟斤拷锟皆讹拷锟斤拷锟斤拷锟斤拷 interrupt_global_disable(); 锟斤拷锟杰撅拷锟斤拷应锟轿何碉拷锟叫断ｏ拷锟斤拷锟斤拷锟揭拷锟斤拷锟斤拷约锟斤拷侄锟斤拷锟斤拷锟� interrupt_global_enable(0); 锟斤拷锟斤拷锟斤拷锟叫断碉拷锟斤拷应锟斤拷

// **************************** PIT锟叫断猴拷锟斤拷 ****************************
IFX_INTERRUPT(cc60_pit_ch0_isr, CCU6_0_CH0_INT_VECTAB_NUM, CCU6_0_CH0_ISR_PRIORITY)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    pit_clear_flag(CCU60_CH0);
    cascade_ctrl();



}


IFX_INTERRUPT(cc60_pit_ch1_isr, CCU6_0_CH1_INT_VECTAB_NUM, CCU6_0_CH1_ISR_PRIORITY)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    pit_clear_flag(CCU60_CH1);
    mohony_filter_update_rb();



}

IFX_INTERRUPT(cc61_pit_ch0_isr, CCU6_1_CH0_INT_VECTAB_NUM, CCU6_1_CH0_ISR_PRIORITY)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    pit_clear_flag(CCU61_CH0);
    dl1a_int_handler();

}

IFX_INTERRUPT(cc61_pit_ch1_isr, CCU6_1_CH1_INT_VECTAB_NUM, CCU6_1_CH1_ISR_PRIORITY)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    pit_clear_flag(CCU61_CH1);





}
// **************************** PIT锟叫断猴拷锟斤拷 ****************************


// **************************** 锟解部锟叫断猴拷锟斤拷 ****************************
IFX_INTERRUPT(exti_ch0_ch4_isr, EXTI_CH0_CH4_INT_VECTAB_NUM, EXTI_CH0_CH4_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    if(exti_flag_get(ERU_CH0_REQ0_P15_4))           // 通锟斤拷0锟叫讹拷
    {
        exti_flag_clear(ERU_CH0_REQ0_P15_4);



    }

    if(exti_flag_get(ERU_CH4_REQ13_P15_5))          // 通锟斤拷4锟叫讹拷
    {
        exti_flag_clear(ERU_CH4_REQ13_P15_5);




    }
}

IFX_INTERRUPT(exti_ch1_ch5_isr, EXTI_CH1_CH5_INT_VECTAB_NUM, EXTI_CH1_CH5_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷

    if(exti_flag_get(ERU_CH1_REQ10_P14_3))          // 通锟斤拷1锟叫讹拷
    {
        exti_flag_clear(ERU_CH1_REQ10_P14_3);
        tof_module_exti_handler();                  // ToF 模锟斤拷 INT 锟斤拷锟斤拷锟叫讹拷

    }

    if(exti_flag_get(ERU_CH5_REQ1_P15_8))           // 通锟斤拷5锟叫讹拷
    {
        exti_flag_clear(ERU_CH5_REQ1_P15_8);



    }
}

// 锟斤拷锟斤拷锟斤拷锟斤拷头pclk锟斤拷锟斤拷默锟斤拷占锟斤拷锟斤拷 2通锟斤拷锟斤拷锟斤拷锟节达拷锟斤拷DMA锟斤拷锟斤拷锟斤拷锟斤拷锊伙拷俣锟斤拷锟斤拷卸虾锟斤拷锟�
// IFX_INTERRUPT(exti_ch2_ch6_isr, EXTI_CH2_CH6_INT_VECTAB_NUM, EXTI_CH2_CH6_INT_PRIO)
// {
//  interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
//  if(exti_flag_get(ERU_CH2_REQ7_P00_4))           // 通锟斤拷2锟叫讹拷
//  {
//      exti_flag_clear(ERU_CH2_REQ7_P00_4);
//  }
//  if(exti_flag_get(ERU_CH6_REQ9_P20_0))           // 通锟斤拷6锟叫讹拷
//  {
//      exti_flag_clear(ERU_CH6_REQ9_P20_0);
//  }
// }

IFX_INTERRUPT(exti_ch3_ch7_isr, EXTI_CH3_CH7_INT_VECTAB_NUM, EXTI_CH3_CH7_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    if(exti_flag_get(ERU_CH3_REQ6_P02_0))           // 通锟斤拷3锟叫讹拷
    {
        exti_flag_clear(ERU_CH3_REQ6_P02_0);
        camera_vsync_handler();                     // 锟斤拷锟斤拷头锟斤拷锟斤拷锟缴硷拷统一锟截碉拷锟斤拷锟斤拷
    }
    if(exti_flag_get(ERU_CH7_REQ16_P15_1))          // 通锟斤拷7锟叫讹拷
    {
        exti_flag_clear(ERU_CH7_REQ16_P15_1);




    }
}
// **************************** 锟解部锟叫断猴拷锟斤拷 ****************************


// **************************** DMA锟叫断猴拷锟斤拷 ****************************
IFX_INTERRUPT(dma_ch5_isr, DMA_INT_VECTAB_NUM, DMA_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    camera_dma_handler();                           // 锟斤拷锟斤拷头锟缴硷拷锟斤拷锟酵骋伙拷氐锟斤拷锟斤拷锟�
}
// **************************** DMA锟叫断猴拷锟斤拷 ****************************


// **************************** 锟斤拷锟斤拷锟叫断猴拷锟斤拷 ****************************
// 锟斤拷锟斤拷0默锟斤拷锟斤拷为锟斤拷锟皆达拷锟斤拷
IFX_INTERRUPT(uart0_tx_isr, UART0_INT_VECTAB_NUM, UART0_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}
IFX_INTERRUPT(uart0_rx_isr, UART0_INT_VECTAB_NUM, UART0_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
#if DEBUG_UART_USE_INTERRUPT                        // 锟斤拷锟斤拷锟斤拷锟� debug 锟斤拷锟斤拷锟叫讹拷
        debug_interrupr_handler();                  // 锟斤拷锟斤拷 debug 锟斤拷锟节斤拷锟秸达拷锟斤拷锟斤拷 锟斤拷锟捷会被 debug 锟斤拷锟轿伙拷锟斤拷锟斤拷锟斤拷取
#endif                                              // 锟斤拷锟斤拷薷锟斤拷锟� DEBUG_UART_INDEX 锟斤拷锟斤拷未锟斤拷锟斤拷锟揭拷诺锟斤拷锟接︼拷拇锟斤拷锟斤拷卸锟饺�
}


// 锟斤拷锟斤拷1默锟斤拷锟斤拷锟接碉拷锟斤拷锟斤拷头锟斤拷锟矫达拷锟斤拷
IFX_INTERRUPT(uart1_tx_isr, UART1_INT_VECTAB_NUM, UART1_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷




}
IFX_INTERRUPT(uart1_rx_isr, UART1_INT_VECTAB_NUM, UART1_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    camera_uart_handler();                          // 锟斤拷锟斤拷头锟斤拷锟斤拷锟斤拷锟斤拷统一锟截碉拷锟斤拷锟斤拷
}

// 锟斤拷锟斤拷2默锟斤拷锟斤拷锟接碉拷锟斤拷锟斤拷转锟斤拷锟斤拷模锟斤拷
IFX_INTERRUPT(uart2_tx_isr, UART2_INT_VECTAB_NUM, UART2_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart2_rx_isr, UART2_INT_VECTAB_NUM, UART2_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    wireless_module_uart_handler();                 // 锟斤拷锟斤拷模锟斤拷统一锟截碉拷锟斤拷锟斤拷



}
// 锟斤拷锟斤拷3默锟斤拷锟斤拷锟接碉拷GPS锟斤拷位模锟斤拷
IFX_INTERRUPT(uart3_tx_isr, UART3_INT_VECTAB_NUM, UART3_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart3_rx_isr, UART3_INT_VECTAB_NUM, UART3_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
//    gnss_uart_callback();                           // GNSS锟斤拷锟节回碉拷锟斤拷锟斤拷
    Uart_Read();


}


IFX_INTERRUPT(uart4_tx_isr, UART4_INT_VECTAB_NUM, UART4_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart4_rx_isr, UART4_INT_VECTAB_NUM, UART4_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    uart_control_callback();


}

IFX_INTERRUPT(uart5_tx_isr, UART5_INT_VECTAB_NUM, UART5_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart5_rx_isr, UART5_INT_VECTAB_NUM, UART5_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart6_tx_isr, UART6_INT_VECTAB_NUM, UART6_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart6_rx_isr, UART6_INT_VECTAB_NUM, UART6_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart8_tx_isr, UART8_INT_VECTAB_NUM, UART8_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart8_rx_isr, UART8_INT_VECTAB_NUM, UART8_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart9_tx_isr, UART9_INT_VECTAB_NUM, UART9_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart9_rx_isr, UART9_INT_VECTAB_NUM, UART9_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart10_tx_isr, UART10_INT_VECTAB_NUM, UART10_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart10_rx_isr, UART10_INT_VECTAB_NUM, UART10_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart11_tx_isr, UART11_INT_VECTAB_NUM, UART11_TX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}

IFX_INTERRUPT(uart11_rx_isr, UART11_INT_VECTAB_NUM, UART11_RX_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷



}
// 锟斤拷锟斤拷通讯锟斤拷锟斤拷锟叫讹拷
IFX_INTERRUPT(uart0_er_isr, UART0_INT_VECTAB_NUM, UART0_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart0_handle);
}
IFX_INTERRUPT(uart1_er_isr, UART1_INT_VECTAB_NUM, UART1_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart1_handle);
}
IFX_INTERRUPT(uart2_er_isr, UART2_INT_VECTAB_NUM, UART2_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart2_handle);
}
IFX_INTERRUPT(uart3_er_isr, UART3_INT_VECTAB_NUM, UART3_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart3_handle);
}
IFX_INTERRUPT(uart4_er_isr, UART4_INT_VECTAB_NUM, UART4_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart4_handle);
}
IFX_INTERRUPT(uart5_er_isr, UART5_INT_VECTAB_NUM, UART5_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart5_handle);
}
IFX_INTERRUPT(uart6_er_isr, UART6_INT_VECTAB_NUM, UART6_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart6_handle);
}
IFX_INTERRUPT(uart8_er_isr, UART8_INT_VECTAB_NUM, UART8_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart8_handle);
}
IFX_INTERRUPT(uart9_er_isr, UART9_INT_VECTAB_NUM, UART9_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart9_handle);
}
IFX_INTERRUPT(uart10_er_isr, UART10_INT_VECTAB_NUM, UART10_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart10_handle);
}
IFX_INTERRUPT(uart11_er_isr, UART11_INT_VECTAB_NUM, UART11_ER_INT_PRIO)
{
    interrupt_global_enable(0);                     // 锟斤拷锟斤拷锟叫讹拷嵌锟斤拷
    IfxAsclin_Asc_isrError(&uart11_handle);
}
// **************************** 锟斤拷锟斤拷锟叫断猴拷锟斤拷 ****************************
