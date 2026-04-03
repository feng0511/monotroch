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
* 锟侥硷拷锟斤拷锟斤拷          zf_device_ips200
* 锟斤拷司锟斤拷锟斤拷          锟缴讹拷锟斤拷煽萍锟斤拷锟斤拷薰锟剿�
* 锟芥本锟斤拷息          锟介看 libraries/doc 锟侥硷拷锟斤拷锟斤拷 version 锟侥硷拷 锟芥本说锟斤拷
* 锟斤拷锟斤拷锟斤拷锟斤拷          ADS v1.9.20
* 锟斤拷锟斤拷平台          TC377TP
* 锟斤拷锟斤拷锟斤拷锟斤拷          https://seekfree.taobao.com/
*
* 锟睫改硷拷录
* 锟斤拷锟斤拷              锟斤拷锟斤拷                锟斤拷注
* 2022-11-03       pudding            first version
* 2023-04-28       pudding            锟斤拷锟斤拷锟斤拷锟斤拷注锟斤拷说锟斤拷
* 2023-10-07       pudding            SPI锟斤拷锟斤拷锟斤拷 锟睫革拷锟斤拷锟捷达拷锟戒方式锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷一锟斤拷锟斤拷锟斤拷
********************************************************************************************************************/
/********************************************************************************************************************
* 锟斤拷锟竭讹拷锟藉：
*                  ------------------------------------
*                  模锟斤拷芙锟�             锟斤拷片锟斤拷锟杰斤拷
*                  // 双锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷 硬锟斤拷锟斤拷锟斤拷
*                  RD                 锟介看 zf_device_ips200.h 锟斤拷 IPS200_RD_PIN_PARALLEL8     锟疥定锟斤拷
*                  WR                 锟介看 zf_device_ips200.h 锟斤拷 IPS200_WR_PIN_PARALLEL8     锟疥定锟斤拷
*                  RS                 锟介看 zf_device_ips200.h 锟斤拷 IPS200_RS_PIN_PARALLEL8     锟疥定锟斤拷
*                  RST                锟介看 zf_device_ips200.h 锟斤拷 IPS200_RST_PIN_PARALLEL8    锟疥定锟斤拷
*                  CS                 锟介看 zf_device_ips200.h 锟斤拷 IPS200_CS_PIN_PARALLEL8     锟疥定锟斤拷
*                  BL                 锟介看 zf_device_ips200.h 锟斤拷 IPS200_BL_PIN_PARALLEL8     锟疥定锟斤拷
*                  D0-D7              锟介看 zf_device_ips200.h 锟斤拷 IPS200_Dx_PIN_PARALLEL8     锟疥定锟斤拷
*                  VCC                3.3V锟斤拷源
*                  GND                锟斤拷源锟斤拷
*
*                  // 锟斤拷锟斤拷锟斤拷锟斤拷 SPI 锟斤拷锟斤拷锟斤拷 硬锟斤拷锟斤拷锟斤拷
*                  SCL                锟介看 zf_device_ips200.h 锟斤拷 IPS200_SCL_PIN_SPI  锟疥定锟斤拷
*                  SDA                锟介看 zf_device_ips200.h 锟斤拷 IPS200_SDA_PIN_SPI  锟疥定锟斤拷
*                  RST                锟介看 zf_device_ips200.h 锟斤拷 IPS200_RST_PIN_SPI  锟疥定锟斤拷
*                  DC                 锟介看 zf_device_ips200.h 锟斤拷 IPS200_DC_PIN_SPI   锟疥定锟斤拷
*                  CS                 锟介看 zf_device_ips200.h 锟斤拷 IPS200_CS_PIN_SPI   锟疥定锟斤拷
*                  BLk                锟介看 zf_device_ips200.h 锟斤拷 IPS200_BLk_PIN_SPI  锟疥定锟斤拷
*                  VCC                3.3V锟斤拷源
*                  GND                锟斤拷源锟斤拷
*                  锟斤拷锟街憋拷锟斤拷 320 * 240
*                  ------------------------------------
********************************************************************************************************************/

#include "zf_common_debug.h"
#include "zf_common_font.h"
#include "zf_common_function.h"
#include "zf_driver_delay.h"
#include "zf_driver_gpio.h"
#include "zf_driver_soft_spi.h"
#include "zf_driver_spi.h"
#include "zf_device_ips200.h"
#include "tragectory_planning.h"
       uint16                   ips200_width_max    = 240;
       uint16                   ips200_height_max   = 320;
static uint16                   ips200_pencolor     = IPS200_DEFAULT_PENCOLOR;          // 锟斤拷锟斤拷锟斤拷色(锟斤拷锟斤拷色)
static uint16                   ips200_bgcolor      = IPS200_DEFAULT_BGCOLOR;           // 锟斤拷锟斤拷锟斤拷色
static ips200_type_enum         ips200_display_type     = IPS200_TYPE_SPI;
static ips200_dir_enum          ips200_display_dir  = IPS200_DEFAULT_DISPLAY_DIR;       // 锟斤拷示锟斤拷锟斤拷
static ips200_font_size_enum    ips200_display_font = IPS200_DEFAULT_DISPLAY_FONT;      // 锟斤拷示锟斤拷锟斤拷锟斤拷锟斤拷

static gpio_pin_enum            ips_rst_pin         = IPS200_RST_PIN_SPI;               // 锟斤拷锟藉复位锟斤拷锟斤拷锟斤拷锟斤拷
static gpio_pin_enum            ips_bl_pin          = IPS200_BLk_PIN_SPI;               // 锟斤拷锟藉背锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷
static gpio_pin_enum            ips_cs_pin          = IPS200_CS_PIN_SPI;                // 锟斤拷锟斤拷片选锟斤拷锟斤拷锟斤拷锟斤拷

#if IPS200_USE_SOFT_SPI
static soft_spi_info_struct                 ips200_spi;
//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷锟� SPI 写 8bit 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     data            锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_8bit_data_spi(command);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
#define ips200_write_8bit_data_spi(data)                (soft_spi_write_8bit(&ips200_spi, (data)))

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷锟� SPI 写 8bit 锟斤拷锟斤拷锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     *data           锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     len             锟斤拷锟捷筹拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_8bit_data_spi_array(data, len);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
#define ips200_write_8bit_data_spi_array(data, len)     (soft_spi_write_8bit_array(&ips200_spi, (data), (len)))

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷锟� SPI 写 16bit 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     data            锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_16bit_data_spi(dat);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
#define ips200_write_16bit_data_spi(data)               (soft_spi_write_16bit(&ips200_spi, (data)))

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷锟� SPI 写 16bit 锟斤拷锟斤拷锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     *data           锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     len             锟斤拷锟捷筹拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_16bit_data_spi_array(data, len);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
#define ips200_write_16bit_data_spi_array(data, len)    (soft_spi_write_16bit_array(&ips200_spi, (data), (len)))
#else
//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 SPI 写 8bit 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     data            锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_8bit_data_spi(command);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
#define ips200_write_8bit_data_spi(data)                (spi_write_8bit(IPS200_SPI, (data)))

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 SPI 写 8bit 锟斤拷锟斤拷锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     *data           锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     len             锟斤拷锟捷筹拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_8bit_data_spi_array(data, len);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
#define ips200_write_8bit_data_spi_array(data, len)     (spi_write_8bit_array(IPS200_SPI, (data), (len)))

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 SPI 写 16bit 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     data            锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_16bit_data_spi(dat);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
#define ips200_write_16bit_data_spi(data)               (spi_write_16bit(IPS200_SPI, (data)))
//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 SPI 写 16bit 锟斤拷锟斤拷锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     *data           锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     len             锟斤拷锟捷筹拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_16bit_data_spi_array(data, len);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
#define ips200_write_16bit_data_spi_array(data, len)    (spi_write_16bit_array(IPS200_SPI, (data), (len)))
#endif

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷锟斤拷写锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     data           锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_data(data);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
static void ips200_write_data(uint8 dat)
{
    IPS200_DATAPORT1 = (dat << DATA_START_NUM1) | (IPS200_DATAPORT1 & ~((uint32)(0x0F << DATA_START_NUM1)) );
    IPS200_DATAPORT2 = ((dat>>4) << DATA_START_NUM2) | (IPS200_DATAPORT2 & ~((uint32)(0x0F << DATA_START_NUM2)) );
}


//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 写锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     command         锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_command(0x2a);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷 锟矫伙拷锟斤拷锟斤拷锟斤拷锟�
//-------------------------------------------------------------------------------------------------------------------
static void ips200_write_command (const uint8 command)
{
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_DC(0);
        ips200_write_8bit_data_spi(command);
        IPS200_DC(1);
    }
    else
    {
        IPS200_CS(0);
        IPS200_RS(0);
        IPS200_RD(1);
        IPS200_WR(0);
        ips200_write_data(command);
        IPS200_WR(1);
        IPS200_CS(1);
        IPS200_RS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷液锟斤拷锟斤拷写 8bit 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     dat             锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_8bit_data(0x0C);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷 锟矫伙拷锟斤拷锟斤拷锟斤拷锟�
//-------------------------------------------------------------------------------------------------------------------
static void ips200_write_8bit_data (const uint8 dat)
{
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        ips200_write_8bit_data_spi(dat);
    }
    else
    {
        IPS200_CS(0);
        IPS200_RD(1);
        IPS200_WR(0);
        ips200_write_data(dat);
        IPS200_WR(1);
        IPS200_CS(1);
    }
}
//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷液锟斤拷锟斤拷写 8bit 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     dat             锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_8bit_data(0x0C);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷 锟矫伙拷锟斤拷锟斤拷锟斤拷锟�
//-------------------------------------------------------------------------------------------------------------------
static void ips200_write_8bit_data_array (const uint8 *dat, uint32 len)
{
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        ips200_write_8bit_data_spi_array(dat, len);
    }
    else
    {
        IPS200_CS(0);
        IPS200_RD(1);
        while(len --)
        {
            IPS200_WR(0);
            ips200_write_data((uint8)*dat);
            IPS200_WR(1);
            dat ++;
        }
        IPS200_CS(1);
    }
}


//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷液锟斤拷锟斤拷写 16bit 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     dat             锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_16bit_data(x1);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷 锟矫伙拷锟斤拷锟斤拷锟斤拷锟�
//-------------------------------------------------------------------------------------------------------------------
void ips200_write_16bit_data (const uint16 dat)
{
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        ips200_write_16bit_data_spi(dat);
    }
    else
    {
        IPS200_CS(0);
        IPS200_RD(1);
        IPS200_WR(0);
        ips200_write_data((uint8)(dat >> 8));
        IPS200_WR(1);
        IPS200_WR(0);
        ips200_write_data((uint8)(dat & 0x00FF));
        IPS200_WR(1);
        IPS200_CS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷液锟斤拷锟斤拷写 16bit 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     dat             锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_write_16bit_data(x1);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷 锟矫伙拷锟斤拷锟斤拷锟斤拷锟�
//-------------------------------------------------------------------------------------------------------------------
static void ips200_write_16bit_data_array (const uint16 *dat, uint32 len)
{
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        ips200_write_16bit_data_spi_array(dat, len);
    }
    else
    {
        IPS200_CS(0);
        IPS200_RD(1);
        while(len --)
        {
            IPS200_WR(0);
            ips200_write_data((uint8)(*dat >> 8));
            IPS200_WR(1);
            IPS200_WR(0);
            ips200_write_data((uint8)(*dat & 0xFF));
            IPS200_WR(1);
            dat ++;
        }
        IPS200_CS(1);
    }
}
//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     x1              锟斤拷始x锟斤拷锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     y1              锟斤拷始y锟斤拷锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     x2              锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     y2              锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_set_region(0, 0, ips200_width_max - 1, ips200_height_max - 1);
// 锟斤拷注锟斤拷息     锟节诧拷锟斤拷锟斤拷 锟矫伙拷锟斤拷锟斤拷锟斤拷锟�
//-------------------------------------------------------------------------------------------------------------------
static void ips200_set_region (uint16 x1, uint16 y1, uint16 x2, uint16 y2)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    // 锟斤拷锟揭伙拷锟斤拷锟斤拷锟斤拷示锟斤拷锟矫的猴拷锟斤拷 锟皆硷拷锟斤拷锟斤拷一锟斤拷锟斤拷锟斤超锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷围
    zf_assert(x1 < ips200_width_max);
    zf_assert(y1 < ips200_height_max);
    zf_assert(x2 < ips200_width_max);
    zf_assert(y2 < ips200_height_max);

    ips200_write_command(0x2a);
    ips200_write_16bit_data(x1);
    ips200_write_16bit_data(x2);
    
    ips200_write_command(0x2b);
    ips200_write_16bit_data(y1);
    ips200_write_16bit_data(y2);
    
    ips200_write_command(0x2c);
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示DEBUG锟斤拷息锟斤拷始锟斤拷
// 锟斤拷锟斤拷说锟斤拷     void
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_debug_init();
// 锟斤拷注锟斤拷息     锟节诧拷使锟斤拷 锟矫伙拷锟斤拷锟斤拷锟斤拷锟�
//-------------------------------------------------------------------------------------------------------------------
static void ips200_debug_init (void)
{
    debug_output_struct info;
    debug_output_struct_init(&info);

    info.type_index = 1;
    info.display_x_max = ips200_width_max;
    info.display_y_max = ips200_height_max;

    switch(ips200_display_font)
    {
        case IPS200_6X8_FONT:
        {
            info.font_x_size = 6;
            info.font_y_size = 8;
        }break;
        case IPS200_8X16_FONT:
        {
            info.font_x_size = 8;
            info.font_y_size = 16;
        }break;
        case IPS200_16X16_FONT:
        {
            // 锟捷诧拷支锟斤拷
        }break;
    }
    info.output_screen = ips200_show_string;
    info.output_screen_clear = ips200_clear;
        
    debug_output_init(&info);
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷锟斤拷锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     void
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_clear();
// 锟斤拷注锟斤拷息     锟斤拷锟斤拷幕锟斤拷粘杀锟斤拷锟斤拷锟缴�
//-------------------------------------------------------------------------------------------------------------------
void ips200_clear (void)
{
    uint16 color_buffer[ips200_width_max];
    uint16 i = 0, j = 0;

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_set_region(0, 0, ips200_width_max - 1, ips200_height_max - 1);
    for(i = 0; i < ips200_width_max; i ++)
    {
        color_buffer[i] = ips200_bgcolor;
    }
    for (j = 0; j < ips200_height_max; j ++)
    {
        ips200_write_16bit_data_array(color_buffer, ips200_width_max);
    }
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷幕锟斤拷浜拷锟�
// 锟斤拷锟斤拷说锟斤拷     color           锟斤拷色锟斤拷式 RGB565 锟斤拷锟竭匡拷锟斤拷使锟斤拷 zf_common_font.h 锟斤拷 rgb565_color_enum 枚锟斤拷值锟斤拷锟斤拷锟斤拷锟斤拷写锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_full(RGB565_BLACK);
// 锟斤拷注锟斤拷息     锟斤拷锟斤拷幕锟斤拷锟斤拷指锟斤拷锟斤拷色
//-------------------------------------------------------------------------------------------------------------------
void ips200_full (const uint16 color)
{
    uint16 color_buffer[ips200_width_max];
    uint16 i = 0, j = 0;

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_set_region(0, 0, ips200_width_max - 1, ips200_height_max - 1);
    for(i = 0; i < ips200_width_max; i ++)
    {
        color_buffer[i] = color;
    }
    for (j = 0; j < ips200_height_max; j ++)
    {
        ips200_write_16bit_data_array(color_buffer, ips200_width_max);
    }
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     dir             锟斤拷示锟斤拷锟斤拷  锟斤拷锟斤拷 zf_device_ips200.h 锟斤拷 ips200_dir_enum 枚锟斤拷锟藉定锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_set_dir(IPS200_PORTAIT);
// 锟斤拷注锟斤拷息     锟斤拷锟斤拷锟斤拷锟街伙拷锟斤拷诔锟绞硷拷锟斤拷锟侥恢帮拷锟斤拷貌锟斤拷锟叫�
//-------------------------------------------------------------------------------------------------------------------
void ips200_set_dir (ips200_dir_enum dir)
{
    ips200_display_dir = dir;
    switch(ips200_display_dir)
    {
        case IPS200_PORTAIT:
        case IPS200_PORTAIT_180:
        {
            ips200_width_max = 240;
            ips200_height_max = 320;
        }break;
        case IPS200_CROSSWISE:
        case IPS200_CROSSWISE_180:
        {
            ips200_width_max = 320;
            ips200_height_max = 240;
        }break;
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     dir             锟斤拷示锟斤拷锟斤拷  锟斤拷锟斤拷 zf_device_ips200.h 锟斤拷 ips200_font_size_enum 枚锟斤拷锟藉定锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_set_font(IPS200_8x16_FONT);
// 锟斤拷注锟斤拷息     锟斤拷锟斤拷锟斤拷锟斤拷锟绞憋拷锟斤拷锟斤拷锟斤拷锟� 锟斤拷锟矫猴拷锟斤拷效 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷锟铰碉拷锟斤拷锟斤拷锟叫�
//-------------------------------------------------------------------------------------------------------------------
void ips200_set_font (ips200_font_size_enum font)
{
    ips200_display_font = font;
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     锟斤拷锟斤拷锟斤拷示锟斤拷色
// 锟斤拷锟斤拷说锟斤拷     pen             锟斤拷色锟斤拷式 RGB565 锟斤拷锟竭匡拷锟斤拷使锟斤拷 zf_common_font.h 锟斤拷 rgb565_color_enum 枚锟斤拷值锟斤拷锟斤拷锟斤拷锟斤拷写锟斤拷
// 锟斤拷锟斤拷说锟斤拷     bgcolor         锟斤拷色锟斤拷式 RGB565 锟斤拷锟竭匡拷锟斤拷使锟斤拷 zf_common_font.h 锟斤拷 rgb565_color_enum 枚锟斤拷值锟斤拷锟斤拷锟斤拷锟斤拷写锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_set_color(RGB565_RED, RGB565_GRAY);
// 锟斤拷注锟斤拷息     锟斤拷锟斤拷锟斤拷色锟酵憋拷锟斤拷锟斤拷色也锟斤拷锟斤拷锟斤拷时锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟矫猴拷锟斤拷效
//-------------------------------------------------------------------------------------------------------------------
void ips200_set_color (const uint16 pen, const uint16 bgcolor)
{
    ips200_pencolor = pen;
    ips200_bgcolor = bgcolor;
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     color           锟斤拷色锟斤拷式 RGB565 锟斤拷锟竭匡拷锟斤拷使锟斤拷 zf_common_font.h 锟斤拷 rgb565_color_enum 枚锟斤拷值锟斤拷锟斤拷锟斤拷锟斤拷写锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_draw_point(0, 0, RGB565_RED);            //锟斤拷锟斤拷0,0锟斤拷一锟斤拷锟斤拷色锟侥碉拷
// 锟斤拷注锟斤拷息
//-------------------------------------------------------------------------------------------------------------------
void ips200_draw_point (uint16 x, uint16 y, const uint16 color)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_set_region(x, y, x, y);
    ips200_write_16bit_data(color);
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     x_start         锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y_start         锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     x_end           锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷盏锟� [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y_end           锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷盏锟� [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     color           锟斤拷色锟斤拷式 RGB565 锟斤拷锟竭匡拷锟斤拷使锟斤拷 zf_common_font.h 锟斤拷 rgb565_color_enum 枚锟斤拷值锟斤拷锟斤拷锟斤拷锟斤拷写锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_draw_line(0, 0, 10, 10, RGB565_RED);     // 锟斤拷锟斤拷 0,0 锟斤拷 10,10 锟斤拷一锟斤拷锟斤拷色锟斤拷锟斤拷
// 锟斤拷注锟斤拷息
//-------------------------------------------------------------------------------------------------------------------
void ips200_draw_line (uint16 x_start, uint16 y_start, uint16 x_end, uint16 y_end, const uint16 color)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x_start < ips200_width_max);
    zf_assert(y_start < ips200_height_max);
    zf_assert(x_end < ips200_width_max);
    zf_assert(y_end < ips200_height_max);

    int16 x_dir = (x_start < x_end ? 1 : -1);
    int16 y_dir = (y_start < y_end ? 1 : -1);
    float temp_rate = 0;
    float temp_b = 0;

    do
    {
        if(x_start != x_end)
        {
            temp_rate = (float)(y_start - y_end) / (float)(x_start - x_end);
            temp_b = (float)y_start - (float)x_start * temp_rate;
        }
        else
        {
            while(y_start != y_end)
            {
                ips200_draw_point(x_start, y_start, color);
                y_start += y_dir;
            }
            ips200_draw_point(x_start, y_start, color);
            break;
        }
        if(func_abs(y_start - y_end) > func_abs(x_start - x_end))
        {
            while(y_start != y_end)
            {
                ips200_draw_point(x_start, y_start, color);
                y_start += y_dir;
                x_start = (int16)(((float)y_start - temp_b) / temp_rate);
            }
            ips200_draw_point(x_start, y_start, color);
        }
        else
        {
            while(x_start != x_end)
            {
                ips200_draw_point(x_start, y_start, color);
                x_start += x_dir;
                y_start = (int16)((float)x_start * temp_rate + temp_b);
            }
            ips200_draw_point(x_start, y_start, color);
        }
    }while(0);
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示锟街凤拷
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     dat             锟斤拷要锟斤拷示锟斤拷锟街凤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_char(0, 0, 'x');                     // 锟斤拷锟斤拷0,0写一锟斤拷锟街凤拷x
// 锟斤拷注锟斤拷息
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_char (uint16 x, uint16 y, const char dat)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);

    uint8 i = 0, j = 0;

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    switch(ips200_display_font)
    {
        case IPS200_6X8_FONT:
        {
            uint16 display_buffer[6*8];
            ips200_set_region(x, y, x + 5, y + 7);
            for(i = 0; 6 > i; i ++)
            {
                // 锟斤拷 32 锟斤拷为锟斤拷取模锟角从空革拷始取锟斤拷 锟秸革拷锟斤拷 ascii 锟斤拷锟斤拷锟斤拷锟� 32
                uint8 temp_top = ascii_font_6x8[dat - 32][i];
                for(j = 0; 8 > j; j ++)
                {
                    if(temp_top & 0x01)
                    {
                        display_buffer[i + j * 6] = (ips200_pencolor);
                    }
                    else
                    {
                        display_buffer[i + j * 6] = (ips200_bgcolor);
                    }
                    temp_top >>= 1;
                }
            }
            ips200_write_16bit_data_array(display_buffer, 6*8);
        }break;
        case IPS200_8X16_FONT:
        {
            uint16 display_buffer[8*16];
            ips200_set_region(x, y, x + 7, y + 15);
            for(i = 0; 8 > i; i ++)
            {
                uint8 temp_top = ascii_font_8x16[dat - 32][i];
                uint8 temp_bottom = ascii_font_8x16[dat - 32][i + 8];
                for(j = 0; 8 > j; j ++)
                {
                    if(temp_top & 0x01)
                    {
                        display_buffer[i + j * 8] = (ips200_pencolor);
                    }
                    else
                    {
                        display_buffer[i + j * 8] = (ips200_bgcolor);
                    }
                    temp_top >>= 1;
                }
                for(j = 0; 8 > j; j ++)
                {
                    if(temp_bottom & 0x01)
                    {
                        display_buffer[i + j * 8 + 4 * 16] = (ips200_pencolor);
                    }
                    else
                    {
                        display_buffer[i + j * 8 + 4 * 16] = (ips200_bgcolor);
                    }
                    temp_bottom >>= 1;
                }
            }
            ips200_write_16bit_data_array(display_buffer, 8 * 16);
        }break;
        case IPS200_16X16_FONT:
        {
            // 锟捷诧拷支锟斤拷
        }break;
    }
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示锟街凤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     dat             锟斤拷要锟斤拷示锟斤拷锟街凤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_string(0, 0, "seekfree");
// 锟斤拷注锟斤拷息
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_string (uint16 x, uint16 y, const char dat[])
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    
    uint16 j = 0;
    while('\0' != dat[j])
    {
        switch(ips200_display_font)
        {
            case IPS200_6X8_FONT:   ips200_show_char(x + 6 * j, y, dat[j]); break;
            case IPS200_8X16_FONT:  ips200_show_char(x + 8 * j, y, dat[j]); break;
            case IPS200_16X16_FONT: break;                                      // 锟捷诧拷支锟斤拷
        }
        j ++;
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示32位锟叫凤拷锟斤拷 (去锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷效锟斤拷0)
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     dat             锟斤拷要锟斤拷示锟侥憋拷锟斤拷 锟斤拷锟斤拷锟斤拷锟斤拷 int32
// 锟斤拷锟斤拷说锟斤拷     num             锟斤拷要锟斤拷示锟斤拷位锟斤拷 锟斤拷锟�10位  锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_int(0, 0, x, 3);                    // x 锟斤拷锟斤拷为 int32 int16 int8 锟斤拷锟斤拷
// 锟斤拷注锟斤拷息     锟斤拷锟斤拷锟斤拷锟斤拷示一锟斤拷 锟斤拷-锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_int (uint16 x, uint16 y, const int32 dat, uint8 num)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(0 < num);
    zf_assert(10 >= num);

    int32 dat_temp = dat;
    int32 offset = 1;
    char data_buffer[12];

    memset(data_buffer, 0, 12);
    memset(data_buffer, ' ', num+1);

    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷示 123 锟斤拷示 2 位锟斤拷应锟斤拷锟斤拷示 23
    if(10 > num)
    {
        for(; 0 < num; num --)
        {
            offset *= 10;
        }
        dat_temp %= offset;
    }
    func_int_to_str(data_buffer, dat_temp);
    ips200_show_string(x, y, (const char *)&data_buffer);
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示32位锟睫凤拷锟斤拷 (去锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷效锟斤拷0)
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips114_x_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips114_y_max-1]
// 锟斤拷锟斤拷说锟斤拷     dat             锟斤拷要锟斤拷示锟侥憋拷锟斤拷 锟斤拷锟斤拷锟斤拷锟斤拷 uint32
// 锟斤拷锟斤拷说锟斤拷     num             锟斤拷要锟斤拷示锟斤拷位锟斤拷 锟斤拷锟�10位  锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_uint(0, 0, x, 3);                   // x 锟斤拷锟斤拷为 uint32 uint16 uint8 锟斤拷锟斤拷
// 锟斤拷注锟斤拷息
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_uint (uint16 x, uint16 y, const uint32 dat, uint8 num)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(0 < num);
    zf_assert(10 >= num);

    uint32 dat_temp = dat;
    int32 offset = 1;
    char data_buffer[12];
    memset(data_buffer, 0, 12);
    memset(data_buffer, ' ', num);

    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷示 123 锟斤拷示 2 位锟斤拷应锟斤拷锟斤拷示 23
    if(10 > num)
    {
        for(; 0 < num; num --)
        {
            offset *= 10;
        }
        dat_temp %= offset;
    }
    func_uint_to_str(data_buffer, dat_temp);
    ips200_show_string(x, y, (const char *)&data_buffer);
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示锟斤拷锟斤拷锟斤拷(去锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷效锟斤拷0)
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     dat             锟斤拷要锟斤拷示锟侥憋拷锟斤拷 锟斤拷锟斤拷锟斤拷锟斤拷 double
// 锟斤拷锟斤拷说锟斤拷     num             锟斤拷锟斤拷位锟斤拷示锟斤拷锟斤拷   锟斤拷锟�8位
// 锟斤拷锟斤拷说锟斤拷     pointnum        小锟斤拷位锟斤拷示锟斤拷锟斤拷   锟斤拷锟�6位
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_float(0, 0, x, 2, 3);               // 锟斤拷示锟斤拷锟斤拷锟斤拷   锟斤拷锟斤拷锟斤拷示2位   小锟斤拷锟斤拷示锟斤拷位
// 锟斤拷注锟斤拷息     锟截憋拷注锟解当锟斤拷锟斤拷小锟斤拷锟斤拷锟斤拷锟斤拷示锟斤拷值锟斤拷锟斤拷写锟斤拷锟街碉拷锟揭伙拷锟斤拷锟绞憋拷锟�
//              锟斤拷锟斤拷锟斤拷锟斤拷锟节革拷锟斤拷锟斤拷锟斤拷锟饺讹拷失锟斤拷锟解导锟铰的ｏ拷锟解并锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷锟斤拷锟斤拷锟解，
//              锟叫癸拷锟斤拷锟斤拷锟斤拷锟斤拷椋拷锟斤拷锟斤拷邪俣锟窖�   锟斤拷锟斤拷锟斤拷锟斤拷锟饺讹拷失锟斤拷锟解。
//              锟斤拷锟斤拷锟斤拷锟斤拷示一锟斤拷 锟斤拷-锟斤拷锟斤拷
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_float (uint16 x, uint16 y, const double dat, uint8 num, uint8 pointnum)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(0 < num);
    zf_assert(8 >= num);
    zf_assert(0 < pointnum);
    zf_assert(6 >= pointnum);

    double dat_temp = dat;
    double offset = 1.0;
    char data_buffer[17];
    memset(data_buffer, 0, 17);
    memset(data_buffer, ' ', num+pointnum+2);

    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷示 123 锟斤拷示 2 位锟斤拷应锟斤拷锟斤拷示 23
    for(; 0 < num; num --)
    {
        offset *= 10;
    }
    dat_temp = dat_temp - ((int)dat_temp / (int)offset) * offset;
    func_double_to_str(data_buffer, dat_temp, pointnum);
    ips200_show_string(x, y, data_buffer);
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示锟斤拷值图锟斤拷 锟斤拷锟斤拷每锟剿革拷锟斤拷锟斤拷锟揭伙拷锟斤拷纸锟斤拷锟斤拷锟�
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     *image          图锟斤拷锟斤拷锟斤拷指锟斤拷
// 锟斤拷锟斤拷说锟斤拷     width           图锟斤拷实锟绞匡拷锟�
// 锟斤拷锟斤拷说锟斤拷     height          图锟斤拷实锟绞高讹拷
// 锟斤拷锟斤拷说锟斤拷     dis_width       图锟斤拷锟斤拷示锟斤拷锟� 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max]
// 锟斤拷锟斤拷说锟斤拷     dis_height      图锟斤拷锟斤拷示锟竭讹拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max]
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_binary_image(0, 0, ov7725_image_binary[0], OV7725_W, OV7725_H, OV7725_W, OV7725_H);
// 锟斤拷注锟斤拷息     锟斤拷锟斤拷锟斤拷示小锟斤拷锟斤拷未锟斤拷压锟斤拷压锟斤拷锟斤拷值锟斤拷图锟斤拷
//              锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟街憋拷锟斤拷锟绞撅拷锟斤拷锟斤拷锟轿囱癸拷锟斤拷亩锟街碉拷锟酵硷拷锟�
//              锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟街憋拷锟斤拷锟绞撅拷锟斤拷锟斤拷锟轿囱癸拷锟斤拷亩锟街碉拷锟酵硷拷锟�
//              锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟街憋拷锟斤拷锟绞撅拷锟斤拷锟斤拷锟轿囱癸拷锟斤拷亩锟街碉拷锟酵硷拷锟�
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_binary_image (uint16 x, uint16 y, const uint8 *image, uint16 width, uint16 height, uint16 dis_width, uint16 dis_height)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != image);

    uint32 i = 0, j = 0;
    uint8 temp = 0;
    uint32 width_index = 0;
    uint16 data_buffer[dis_width];
    const uint8 *image_temp;

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);             // 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷

    for(j = 0; j < dis_height; j ++)
    {
        image_temp = image + j * height / dis_height * width / 8;               // 直锟接讹拷 image 锟斤拷锟斤拷锟斤拷 Hardfault 锟斤拷时锟斤拷知锟斤拷为什么
        for(i = 0; i < dis_width; i ++)
        {
            width_index = i * width / dis_width;
            temp = *(image_temp + width_index / 8);                             // 锟斤拷取锟斤拷锟截碉拷
            if(0x80 & (temp << (width_index % 8)))
            {
                data_buffer[i] = (RGB565_WHITE);
            }
            else
            {
                data_buffer[i] = (RGB565_BLACK);
            }
        }
        ips200_write_16bit_data_array(data_buffer, dis_width);
    }
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示 8bit 锟揭讹拷图锟斤拷 锟斤拷锟斤拷值锟斤拷锟斤拷值
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     *image          图锟斤拷锟斤拷锟斤拷指锟斤拷
// 锟斤拷锟斤拷说锟斤拷     width           图锟斤拷实锟绞匡拷锟�
// 锟斤拷锟斤拷说锟斤拷     height          图锟斤拷实锟绞高讹拷
// 锟斤拷锟斤拷说锟斤拷     dis_width       图锟斤拷锟斤拷示锟斤拷锟� 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max]
// 锟斤拷锟斤拷说锟斤拷     dis_height      图锟斤拷锟斤拷示锟竭讹拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max]
// 锟斤拷锟斤拷说锟斤拷     threshold       锟斤拷值锟斤拷锟斤拷示锟斤拷值 0-锟斤拷锟斤拷锟斤拷锟斤拷值锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_gray_image(0, 0, mt9v03x_image[0], MT9V03X_W, MT9V03X_H, MT9V03X_W, MT9V03X_H, 0);
// 锟斤拷注锟斤拷息     锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷锟斤拷图锟斤拷
//              锟斤拷锟揭拷锟绞撅拷锟街碉拷锟酵硷拷锟� 直锟斤拷锟睫革拷锟斤拷锟揭伙拷锟斤拷锟斤拷锟轿拷锟揭拷亩锟街碉拷锟斤拷锟街碉拷锟斤拷锟�
//              锟斤拷锟揭拷锟绞撅拷锟街碉拷锟酵硷拷锟� 直锟斤拷锟睫革拷锟斤拷锟揭伙拷锟斤拷锟斤拷锟轿拷锟揭拷亩锟街碉拷锟斤拷锟街碉拷锟斤拷锟�
//              锟斤拷锟揭拷锟绞撅拷锟街碉拷锟酵硷拷锟� 直锟斤拷锟睫革拷锟斤拷锟揭伙拷锟斤拷锟斤拷锟轿拷锟揭拷亩锟街碉拷锟斤拷锟街碉拷锟斤拷锟�
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_gray_image (uint16 x, uint16 y, const uint8 *image, uint16 width, uint16 height, uint16 dis_width, uint16 dis_height, uint8 threshold)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != image);

    uint32 i = 0, j = 0;
    uint16 color = 0,temp = 0;
    uint16 data_buffer[dis_width];
    const uint8 *image_temp;

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);             // 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷

    for(j = 0; j < dis_height; j ++)
    {
        image_temp = image + j * height / dis_height * width;                   // 直锟接讹拷 image 锟斤拷锟斤拷锟斤拷 Hardfault 锟斤拷时锟斤拷知锟斤拷为什么
        for(i = 0; i < dis_width; i ++)
        {
            temp = *(image_temp + i * width / dis_width);                       // 锟斤拷取锟斤拷锟截碉拷
            if(threshold == 0)
            {
                color = (0x001f & ((temp) >> 3)) << 11;
                color = color | (((0x003f) & ((temp) >> 2)) << 5);
                color = color | (0x001f & ((temp) >> 3));
                data_buffer[i] = (color);
            }
            else if(temp < threshold)
            {
                data_buffer[i] = (RGB565_BLACK);
            }
            else
            {
                data_buffer[i] = (RGB565_WHITE);
            }
        }
        ips200_write_16bit_data_array(data_buffer, dis_width);
    }
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示 RGB565 锟斤拷色图锟斤拷
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     *image          图锟斤拷锟斤拷锟斤拷指锟斤拷
// 锟斤拷锟斤拷说锟斤拷     width           图锟斤拷实锟绞匡拷锟�
// 锟斤拷锟斤拷说锟斤拷     height          图锟斤拷实锟绞高讹拷
// 锟斤拷锟斤拷说锟斤拷     dis_width       图锟斤拷锟斤拷示锟斤拷锟� 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max]
// 锟斤拷锟斤拷说锟斤拷     dis_height      图锟斤拷锟斤拷示锟竭讹拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max]
// 锟斤拷锟斤拷说锟斤拷     color_mode      色锟斤拷模式 0-锟斤拷位锟斤拷前 1-锟斤拷位锟斤拷前
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_rgb565_image(0, 0, scc8660_image[0], SCC8660_W, SCC8660_H, SCC8660_W, SCC8660_H, 1);
// 锟斤拷注锟斤拷息     锟斤拷锟斤拷锟斤拷示锟斤拷瞳锟斤拷 RGB565 锟斤拷图锟斤拷
//              锟斤拷锟揭拷锟绞撅拷锟轿伙拷锟角帮拷锟斤拷锟斤拷锟� RGB565 图锟斤拷 锟睫革拷锟斤拷锟揭伙拷锟斤拷锟斤拷锟斤拷锟斤拷锟�
//              锟斤拷锟揭拷锟绞撅拷锟轿伙拷锟角帮拷锟斤拷锟斤拷锟� RGB565 图锟斤拷 锟睫革拷锟斤拷锟揭伙拷锟斤拷锟斤拷锟斤拷锟斤拷锟�
//              锟斤拷锟揭拷锟绞撅拷锟轿伙拷锟角帮拷锟斤拷锟斤拷锟� RGB565 图锟斤拷 锟睫革拷锟斤拷锟揭伙拷锟斤拷锟斤拷锟斤拷锟斤拷锟�
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_rgb565_image (uint16 x, uint16 y, const uint16 *image, uint16 width, uint16 height, uint16 dis_width, uint16 dis_height, uint8 color_mode)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != image);

    uint32 i = 0, j = 0;
    uint16 data_buffer[dis_width];
    const uint16 *image_temp;

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);             // 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷

    for(j = 0; j < dis_height; j ++)
    {
        image_temp = image + j * height / dis_height * width;                   // 直锟接讹拷 image 锟斤拷锟斤拷锟斤拷 Hardfault 锟斤拷时锟斤拷知锟斤拷为什么
        for(i = 0; i < dis_width; i ++)
        {
            data_buffer[i] = *(image_temp + i * width / dis_width);             // 锟斤拷取锟斤拷锟截碉拷
        }
        if(color_mode)
        {
            ips200_write_8bit_data_array((uint8 *)data_buffer, dis_width * 2);
        }
        else
        {
            ips200_write_16bit_data_array(data_buffer, dis_width);
        }
    }
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     IPS200 锟斤拷示锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     *wave           锟斤拷锟斤拷锟斤拷锟斤拷指锟斤拷
// 锟斤拷锟斤拷说锟斤拷     width           锟斤拷锟斤拷实锟绞匡拷锟�
// 锟斤拷锟斤拷说锟斤拷     value_max       锟斤拷锟斤拷实锟斤拷锟斤拷锟街�
// 锟斤拷锟斤拷说锟斤拷     dis_width       锟斤拷锟斤拷锟斤拷示锟斤拷锟� 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max]
// 锟斤拷锟斤拷说锟斤拷     dis_value_max   锟斤拷锟斤拷锟斤拷示锟斤拷锟街� 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max]
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_wave(0, 0, data, 128, 64, 64, 32);
// 锟斤拷注锟斤拷息
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_wave (uint16 x, uint16 y, const uint16 *wave, uint16 width, uint16 value_max, uint16 dis_width, uint16 dis_value_max)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != wave);

    uint32 i = 0, j = 0;
    uint32 width_index = 0, value_max_index = 0;
    uint16 data_buffer[dis_width];

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_set_region(x, y, x + dis_width - 1, y + dis_value_max - 1);          // 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷
    for(j = 0; j < dis_value_max; j ++)
    {
        for(i = 0; i < dis_width; i ++)
        {
            data_buffer[i] = (ips200_bgcolor); 
        }
        ips200_write_16bit_data_array(data_buffer, dis_width);
    }
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }

    for(i = 0; i < dis_width; i ++)
    {
        width_index = i * width / dis_width;
        value_max_index = *(wave + width_index) * (dis_value_max - 1) / value_max;
        ips200_draw_point((uint16)(i + x), (uint16)((dis_value_max - 1) - value_max_index + y), ips200_pencolor);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     锟斤拷锟斤拷锟斤拷示
// 锟斤拷锟斤拷说锟斤拷     x               锟斤拷锟斤拷x锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_width_max-1]
// 锟斤拷锟斤拷说锟斤拷     y               锟斤拷锟斤拷y锟斤拷锟斤拷锟斤拷锟斤拷 锟斤拷锟斤拷锟斤拷围 [0, ips200_height_max-1]
// 锟斤拷锟斤拷说锟斤拷     size            取模锟斤拷时锟斤拷锟斤拷锟矫的猴拷锟斤拷锟斤拷锟斤拷锟叫� 也锟斤拷锟斤拷一锟斤拷锟斤拷锟斤拷占锟矫的碉拷锟襟长匡拷为锟斤拷锟劫革拷锟斤拷 取模锟斤拷时锟斤拷锟斤拷要锟斤拷锟斤拷锟斤拷一锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     *chinese_buffer 锟斤拷要锟斤拷示锟侥猴拷锟斤拷锟斤拷锟斤拷
// 锟斤拷锟斤拷说锟斤拷     number          锟斤拷要锟斤拷示锟斤拷锟斤拷位
// 锟斤拷锟斤拷说锟斤拷     color           锟斤拷色锟斤拷式 RGB565 锟斤拷锟竭匡拷锟斤拷使锟斤拷 zf_common_font.h 锟斤拷 rgb565_color_enum 枚锟斤拷值锟斤拷锟斤拷锟斤拷锟斤拷写锟斤拷
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_show_chinese(0, 0, 16, chinese_test[0], 4, RGB565_RED);//锟斤拷示font锟侥硷拷锟斤拷锟斤拷锟� 示锟斤拷
// 锟斤拷注锟斤拷息     使锟斤拷PCtoLCD2002锟斤拷锟饺∧�           锟斤拷锟诫、锟斤拷锟斤拷式锟斤拷顺锟斤拷   16*16
//-------------------------------------------------------------------------------------------------------------------
void ips200_show_chinese (uint16 x, uint16 y, uint8 size, const uint8 *chinese_buffer, uint8 number, const uint16 color)
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != chinese_buffer);

    int i = 0, j = 0, k = 0; 
    uint8 temp = 0, temp1 = 0, temp2 = 0;
    const uint8 *p_data = chinese_buffer;
    
    temp2 = size / 8;
    
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_set_region(x, y, number * size - 1 + x, y + size - 1);
    
    for(i = 0; i < size; i ++)
    {
        temp1 = number;
        p_data = chinese_buffer + i * temp2;
        while(temp1 --)
        {
            for(k = 0; k < temp2; k ++)
            {
                for(j = 8; 0 < j; j --)
                {
                    temp = (*p_data >> (j - 1)) & 0x01;
                    if(temp)
                    {
                        ips200_write_16bit_data(color);
                    }
                    else
                    {
                        ips200_write_16bit_data(ips200_bgcolor);
                    }
                }
                p_data ++;
            }
            p_data = p_data - temp2 + temp2 * size;
        }   
    }
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }
}

//-------------------------------------------------------------------------------------------------------------------
// 锟斤拷锟斤拷锟斤拷锟�     2锟斤拷 IPS液锟斤拷锟斤拷始锟斤拷
// 锟斤拷锟斤拷说锟斤拷     type_select     锟斤拷锟斤拷锟斤拷锟接匡拷锟斤拷锟斤拷 IPS200_TYPE_SPI 为 SPI 锟接口达拷锟斤拷锟斤拷锟斤拷锟斤拷 IPS200_TYPE_PARALLEL8 为 8080 协锟斤拷锟轿伙拷锟斤拷锟斤拷锟斤拷锟斤拷锟�
// 锟斤拷锟截诧拷锟斤拷     void
// 使锟斤拷示锟斤拷     ips200_init(IPS200_TYPE_PARALLEL8);
// 锟斤拷注锟斤拷息
//-------------------------------------------------------------------------------------------------------------------
void ips200_init (ips200_type_enum type_select)
{
    if(IPS200_TYPE_SPI == type_select)
    {
        ips200_display_type = IPS200_TYPE_SPI;
        ips_rst_pin = IPS200_RST_PIN_SPI;
        ips_bl_pin =  IPS200_BLk_PIN_SPI;
        ips_cs_pin =  IPS200_CS_PIN_SPI;
#if IPS200_USE_SOFT_SPI
        soft_spi_init(&ips200_spi, 0, IPS200_SOFT_SPI_DELAY, IPS200_SCL_PIN, IPS200_SDA_PIN, SOFT_SPI_PIN_NULL, SOFT_SPI_PIN_NULL);
#else
        spi_init(IPS200_SPI, SPI_MODE0, IPS200_SPI_SPEED, IPS200_SCL_PIN_SPI, IPS200_SDA_PIN_SPI, IPS200_SDA_IN_PIN_SPI, SPI_CS_NULL);
#endif

        gpio_init(IPS200_DC_PIN_SPI, GPO, GPIO_LOW, GPO_PUSH_PULL);
        gpio_init(ips_rst_pin, GPO, GPIO_LOW, GPO_PUSH_PULL);
        gpio_init(ips_cs_pin, GPO, GPIO_HIGH, GPO_PUSH_PULL);
        gpio_init(ips_bl_pin, GPO, GPIO_HIGH, GPO_PUSH_PULL);
    }
    else
    {
        ips200_display_type = IPS200_TYPE_PARALLEL8;
        ips_rst_pin = IPS200_RST_PIN_PARALLEL8;
        ips_bl_pin = IPS200_BL_PIN_PARALLEL8;
        ips_cs_pin =  IPS200_CS_PIN_PARALLEL8;

        gpio_init(ips_rst_pin, GPO, GPIO_LOW, GPO_PUSH_PULL);                   // RTS
        gpio_init(ips_bl_pin, GPO, GPIO_LOW, GPO_PUSH_PULL);                    // BL
        gpio_init(ips_cs_pin, GPO, GPIO_HIGH, GPO_PUSH_PULL);                   // LCD_CS

        gpio_init(IPS200_RD_PIN_PARALLEL8, GPO, GPIO_LOW, GPO_PUSH_PULL);       // LCD_RD
        gpio_init(IPS200_WR_PIN_PARALLEL8, GPO, GPIO_LOW, GPO_PUSH_PULL);       // LCD_WR
        gpio_init(IPS200_RS_PIN_PARALLEL8, GPO, GPIO_HIGH, GPO_PUSH_PULL);      // LCD_RS

        gpio_init(IPS200_D0_PIN_PARALLEL8, GPO, GPIO_HIGH, GPO_PUSH_PULL);      // LCD_D0
        gpio_init(IPS200_D1_PIN_PARALLEL8, GPO, GPIO_HIGH, GPO_PUSH_PULL);      // LCD_D1

        gpio_init(IPS200_D2_PIN_PARALLEL8, GPO, GPIO_HIGH, GPO_PUSH_PULL);      // LCD_D2
        gpio_init(IPS200_D3_PIN_PARALLEL8, GPO, GPIO_HIGH, GPO_PUSH_PULL);      // LCD_D3

        gpio_init(IPS200_D4_PIN_PARALLEL8, GPO, GPIO_HIGH, GPO_PUSH_PULL);      // LCD_D4
        gpio_init(IPS200_D5_PIN_PARALLEL8, GPO, GPIO_HIGH, GPO_PUSH_PULL);      // LCD_D5
        gpio_init(IPS200_D6_PIN_PARALLEL8, GPO, GPIO_HIGH, GPO_PUSH_PULL);      // LCD_D6
        gpio_init(IPS200_D7_PIN_PARALLEL8, GPO, GPIO_HIGH, GPO_PUSH_PULL);      // LCD_D7
    }

    ips200_set_dir(ips200_display_dir);
    ips200_set_color(ips200_pencolor, ips200_bgcolor);
    
    IPS200_BL(1);
    IPS200_RST(0);  
    system_delay_ms(5);
    IPS200_RST(1);      
    system_delay_ms(120);
    
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_write_command(0x11);
    system_delay_ms(120);

    ips200_write_command(0x36);
    switch(ips200_display_dir)
    {
        case IPS200_PORTAIT:        ips200_write_8bit_data(0x00);   break;
        case IPS200_PORTAIT_180:    ips200_write_8bit_data(0xC0);   break;
        case IPS200_CROSSWISE:      ips200_write_8bit_data(0x70);   break;
        case IPS200_CROSSWISE_180:  ips200_write_8bit_data(0xA0);   break;
    }

    ips200_write_command(0x3A);
    ips200_write_8bit_data(0x05);
    
    ips200_write_command(0xB2);
    ips200_write_8bit_data(0x0C);
    ips200_write_8bit_data(0x0C);
    ips200_write_8bit_data(0x00);
    ips200_write_8bit_data(0x33);
    ips200_write_8bit_data(0x33);

    ips200_write_command(0xB7);
    ips200_write_8bit_data(0x35);

    ips200_write_command(0xBB);
    ips200_write_8bit_data(0x29);                                               // 32 Vcom=1.35V

    ips200_write_command(0xC2);
    ips200_write_8bit_data(0x01);

    ips200_write_command(0xC3);
    ips200_write_8bit_data(0x19);                                               // GVDD=4.8V 

    ips200_write_command(0xC4);
    ips200_write_8bit_data(0x20);                                               // VDV, 0x20:0v

    ips200_write_command(0xC5);
    ips200_write_8bit_data(0x1A);                                               // VCOM Offset Set

    ips200_write_command(0xC6);
    ips200_write_8bit_data(0x01F);                                              // 0x0F:60Hz

    ips200_write_command(0xD0);
    ips200_write_8bit_data(0xA4);
    ips200_write_8bit_data(0xA1);
                
    ips200_write_command(0xE0);
    ips200_write_8bit_data(0xD0);
    ips200_write_8bit_data(0x08);
    ips200_write_8bit_data(0x0E);
    ips200_write_8bit_data(0x09);
    ips200_write_8bit_data(0x09);
    ips200_write_8bit_data(0x05);
    ips200_write_8bit_data(0x31);
    ips200_write_8bit_data(0x33);
    ips200_write_8bit_data(0x48);
    ips200_write_8bit_data(0x17);
    ips200_write_8bit_data(0x14);
    ips200_write_8bit_data(0x15);
    ips200_write_8bit_data(0x31);
    ips200_write_8bit_data(0x34);

    ips200_write_command(0xE1);  
    ips200_write_8bit_data(0xD0);
    ips200_write_8bit_data(0x08);
    ips200_write_8bit_data(0x0E);
    ips200_write_8bit_data(0x09);
    ips200_write_8bit_data(0x09);
    ips200_write_8bit_data(0x15);
    ips200_write_8bit_data(0x31);
    ips200_write_8bit_data(0x33);
    ips200_write_8bit_data(0x48);
    ips200_write_8bit_data(0x17);
    ips200_write_8bit_data(0x14);
    ips200_write_8bit_data(0x15);
    ips200_write_8bit_data(0x31);
    ips200_write_8bit_data(0x34);

    ips200_write_command(0x21);
    
    ips200_write_command(0x29);
    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }

    ips200_clear();                                                             // 锟斤拷始锟斤拷为锟斤拷锟斤拷
    ips200_debug_init();
}

void ips200_show_gray_image_with_highlight(
    uint16 x, uint16 y, const uint8 *image, uint16 width, uint16 height,
    uint16 dis_width, uint16 dis_height, uint8 threshold,
    int16_t highlight_row, int16_t highlight_col)  // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟叫猴拷锟斤拷
{
    // 锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟剿讹拷锟斤拷锟斤拷息 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷位锟斤拷锟斤拷锟斤拷锟斤拷
    // 锟斤拷么一锟斤拷锟斤拷锟斤拷幕锟斤拷示锟斤拷时锟津超癸拷锟斤拷幕锟街憋拷锟绞凤拷围锟斤拷
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != image);

    uint32 i = 0, j = 0;
    uint16 color = 0, temp = 0;
    uint16 data_buffer[dis_width];
    const uint8 *image_temp;

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(0);
    }

    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);  // 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷

    for (j = 0; j < dis_height; j++) {
        image_temp = image + j * height / dis_height * width;  // 直锟接讹拷 image 锟斤拷锟斤拷锟斤拷 Hardfault 锟斤拷时锟斤拷知锟斤拷为什么

        for (i = 0; i < dis_width; i++) {
            temp = *(image_temp + i * width / dis_width);  // 锟斤拷取锟斤拷锟截碉拷

            // 锟斤拷锟斤拷欠锟斤拷锟揭拷锟斤拷锟斤拷锟斤拷谢锟斤拷锟斤拷
            if (j == highlight_row || i == highlight_col) {
                data_buffer[i] = RGB565_WHITE;  // 锟斤拷锟斤拷锟叫伙拷锟斤拷斜锟斤拷
            } else {
                if (threshold == 0) {
                    color = (0x001f & ((temp) >> 3)) << 11;
                    color = color | (((0x003f) & ((temp) >> 2)) << 5);
                    color = color | (0x001f & ((temp) >> 3));
                    data_buffer[i] = (color);
                } else if (temp < threshold) {
                    data_buffer[i] = (RGB565_BLACK);
                } else {
                    data_buffer[i] = (RGB565_WHITE);
                }
            }
        }
        ips200_write_16bit_data_array(data_buffer, dis_width);
    }

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(1);
    }
}

void ips200_show_gray_image_with_multi_highlight(
    uint16 x, uint16 y, ImageInfo* imageinfo,
    uint16 dis_width, uint16 dis_height,uint8_t threshold)
{
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != imageinfo->binaryimage[0]);

    // 锟斤拷锟斤拷只锟斤拷示锟斤拷锟角�5锟斤拷锟斤拷锟斤拷
    int highlightCount = imageinfo->numContours > 3 ? 3 : imageinfo->numContours;
    //int highlightCount=0;
    // 锟斤拷锟斤拷锟斤拷色为锟斤拷锟届、锟狡★拷锟教★拷锟斤拷锟斤拷锟斤拷
    uint16 highlight_colors[5] = { RGB565_RED, RGB565_YELLOW, RGB565_GREEN, RGB565_BLUE, RGB565_PURPLE };

    int highlight_rows[5] = {0};
    int highlight_cols[5] = {0};
    for (int k = 0; k < highlightCount; k++) {
        highlight_cols[k] = (int)((imageinfo->contour_filter[k].cx * dis_width) / imageinfo->width + 0.5);
        highlight_rows[k] = (int)((imageinfo->contour_filter[k].cy * dis_height) / imageinfo->height + 0.5);
    }

    uint32 i = 0, j = 0;
    uint16 color = 0;
    uint16 data_buffer[dis_width];
    const uint8 *image_temp;
    int cross_half = 5;

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(0);
    }

    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);

    for (j = 0; j < dis_height; j++) {
        image_temp = imageinfo->binaryimage[0] + (j * imageinfo->height / dis_height) * imageinfo->width;

        for (i = 0; i < dis_width; i++) {
            uint8 pixel = *(image_temp + i * imageinfo->width / dis_width);

            // 锟斤拷值图锟斤拷0 锟斤拷示锟斤拷色锟斤拷1 锟斤拷示锟斤拷色
            if (pixel == 0) {
                color = RGB565_BLACK;
            } else {
                color = RGB565_WHITE;
            }


            // 锟斤拷锟斤拷欠锟斤拷诟锟斤拷锟绞拷锟斤拷锟斤拷锟�
            for (int k = 0; k < highlightCount; k++) {
                if ((j == highlight_rows[k] && abs((int)i - highlight_cols[k]) <= cross_half) ||
                    (i == highlight_cols[k] && abs((int)j - highlight_rows[k]) <= cross_half)) {
                    color = highlight_colors[k];
                    break;
                }
            }

            data_buffer[i] = color;
        }

        ips200_write_16bit_data_array(data_buffer, dis_width);
    }

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(1);
    }
}

void ips200_show_gray_image_with_multi_highlight_track(
    uint16 x, uint16 y, ImageInfo* imageinfo,
    uint16 dis_width, uint16 dis_height, uint8_t threshold,
    Turn_info *marker,Path *optimized_path)  // 锟斤拷锟斤拷锟结构锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟絚x锟斤拷cy
{
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != imageinfo->binaryimage[0]);

    // 锟斤拷锟斤拷只锟斤拷示锟斤拷锟角�5锟斤拷锟斤拷锟斤拷
    int highlightCount = imageinfo->numContours;
    uint16 highlight_colors[5] = { RGB565_RED, RGB565_YELLOW, RGB565_GREEN, RGB565_BLUE, RGB565_PURPLE };

    // 锟斤拷锟斤拷锟斤拷锟绞拷锟斤拷锟斤拷锟斤拷锟斤拷锟�
    int highlight_rows[5] = {0};
    int highlight_cols[5] = {0};
    for (int k = 0; k < highlightCount; k++) {
        highlight_cols[k] = (int)((imageinfo->contour_filter[optimized_path->order[k]-1].cx * dis_width) / imageinfo->width + 0.5);
        highlight_rows[k] = (int)((imageinfo->contour_filter[optimized_path->order[k]-1].cy * dis_height) / imageinfo->height + 0.5);
    }

    // 锟斤拷锟斤拷锟缴拷锟斤拷锟角碉拷锟斤拷锟斤拷锟斤拷锟斤拷
    int marker_col = (int)((marker->cx * dis_width) / imageinfo->width + 0.5);
    int marker_row = (int)((marker->cy * dis_height) / imageinfo->height + 0.5);

    uint32 i = 0, j = 0;
    uint16 color = 0;
    uint16 data_buffer[dis_width];
    const uint8 *image_temp;
    int cross_half = 10;  // 十锟街憋拷前锟斤拷
    int x_half = 15;      // 锟斤拷锟斤拷前锟斤拷锟缴革拷锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟�

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(0);
    }

    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);

    for (j = 0; j < dis_height; j++) {
        image_temp = imageinfo->binaryimage[0] + (j * imageinfo->height / dis_height) * imageinfo->width;

        for (i = 0; i < dis_width; i++) {
            uint8 pixel = *(image_temp + i * imageinfo->width / dis_width);

            // 锟斤拷值图锟斤拷0 锟斤拷示锟斤拷色锟斤拷1 锟斤拷示锟斤拷色
            if (pixel == 0) {
                color = RGB565_BLACK;
            } else {
                color = RGB565_WHITE;
            }

            // 锟斤拷锟饺伙拷锟斤拷十锟街憋拷牵锟皆拷锟斤拷呒锟斤拷锟�
            for (int k = 0; k < highlightCount; k++) {
                if ((j == highlight_rows[k] && abs((int)i - highlight_cols[k]) <= cross_half) ||
                    (i == highlight_cols[k] && abs((int)j - highlight_rows[k]) <= cross_half)) {
                    color = highlight_colors[k];
                    break;
                }
            }

            // 锟斤拷锟斤拷瓢锟缴拷锟斤拷锟角ｏ拷锟斤拷锟斤拷锟竭硷拷锟斤拷锟斤拷锟斤拷锟斤拷十锟街憋拷牵锟�
            if ((marker_col != 0 || marker_row != 0)&&(abs((int)i - marker_col) == abs((int)j - marker_row)) &&
                (abs((int)i - marker_col) <= x_half)&&highlightCount) {
                color = RGB565_RED;
            }

            data_buffer[i] = color;
        }

        ips200_write_16bit_data_array(data_buffer, dis_width);
    }

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(1);
    }
}

void ips200_show_gray_image_with_filterContours(
    uint16 x, uint16 y, ImageInfo* imageinfo,
    uint16 dis_width, uint16 dis_height)
{
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != imageinfo->binaryimage[0]);

    // 棰勮绠楄疆寤撶煩褰㈡鍧愭爣锛堜粎褰揻ilterContours>0鏃舵墽琛岋級
    int rect_left[200];
    int rect_right[200];
    int rect_top[200];
    int rect_bottom[200];

    if (imageinfo->filterContours > 0) {
        for (int k = 0; k < imageinfo->filterContours; k++) {
            ContourInfo* contour = &imageinfo->contour_filter_sort[k];
            int center_x = (int)((contour->cx * dis_width) / imageinfo->width + 0.5);
            int center_y = (int)((contour->cy * dis_height) / imageinfo->height + 0.5);
            int half_w = (int)((contour->w * dis_width) / imageinfo->width / 2 + 0.5);
            int half_h = (int)((contour->w * dis_height) / imageinfo->height / 2 + 0.5);

            // 杈圭晫妫�鏌ワ紙闃叉鐭╁舰瓒呭嚭鏄剧ず鍖哄煙锛�
            rect_left[k] = (center_x - half_w) < 0 ? 0 : (center_x - half_w);
            rect_right[k] = (center_x + half_w) >= dis_width ? (dis_width - 1) : (center_x + half_w);
            rect_top[k] = (center_y - half_h) < 0 ? 0 : (center_y - half_h);
            rect_bottom[k] = (center_y + half_h) >= dis_height ? (dis_height - 1) : (center_y + half_h);
        }
    }

    uint32 i = 0, j = 0;
    uint16 color = 0;
    uint16 data_buffer[dis_width];
    const uint8 *image_temp;

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(0);
    }

    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);

    for (j = 0; j < dis_height; j++) {
        image_temp = imageinfo->binaryimage[0] + (j * imageinfo->height / dis_height) * imageinfo->width;

        for (i = 0; i < dis_width; i++) {
            uint8 pixel = *(image_temp + i * imageinfo->width / dis_width);

            // 浜屽�煎浘鍍忓鐞�
            color = (pixel == 0) ? RGB565_BLACK : RGB565_WHITE;

            // 浠呭綋瀛樺湪杩囨护杞粨鏃剁粯鍒剁孩鑹茬煩褰㈡
            if (imageinfo->filterContours > 0) {
                for (int k = 0; k < imageinfo->filterContours; k++) {
                    // 妫�鏌ユ槸鍚﹀湪鐭╁舰杈圭晫涓婏紙1鍍忕礌瀹界殑杈规锛�
                    bool is_border = false;
                    is_border |= (i == rect_left[k] || i == rect_right[k]) && (j >= rect_top[k] && j <= rect_bottom[k]);
                    is_border |= (j == rect_top[k] || j == rect_bottom[k]) && (i >= rect_left[k] && i <= rect_right[k]);

                    if (is_border) {
                        color = RGB565_RED;
                        break; // 浼樺厛鏄剧ず鐭╁舰妗�
                    }
                }
            }

            data_buffer[i] = color;
        }

        ips200_write_16bit_data_array(data_buffer, dis_width);
    }

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(1);
    }
}

void ips200_show_gray_image_with_filterContours_sort(
    uint16 x, uint16 y, ImageInfo* imageinfo,
    uint16 dis_width, uint16 dis_height)
{
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != imageinfo->binaryimage[0]);

    // 棰勮绠楄疆寤撶煩褰㈡鍧愭爣锛堜粎褰揻ilterContours>0鏃舵墽琛岋級
    int rect_left[200];
    int rect_right[200];
    int rect_top[200];
    int rect_bottom[200];

    if (imageinfo->filterContours > 0) {
        for (int k = 0; k < imageinfo->filterContours; k++) {
            ContourInfo* contour = &imageinfo->contour_filter_sort[k];
            int center_x = (int)((contour->cx * dis_width) / imageinfo->width + 0.5);
            int center_y = (int)((contour->cy * dis_height) / imageinfo->height + 0.5);
            int half_w = (int)((contour->bbox.w * dis_width) / imageinfo->width / 2 + 0.5);
            int half_h = (int)((contour->bbox.w * dis_height) / imageinfo->height / 2 + 0.5);

            // 杈圭晫妫�鏌ワ紙闃叉鐭╁舰瓒呭嚭鏄剧ず鍖哄煙锛�
            rect_left[k] = (center_x - half_w) < 0 ? 0 : (center_x - half_w);
            rect_right[k] = (center_x + half_w) >= dis_width ? (dis_width - 1) : (center_x + half_w);
            rect_top[k] = (center_y - half_h) < 0 ? 0 : (center_y - half_h);
            rect_bottom[k] = (center_y + half_h) >= dis_height ? (dis_height - 1) : (center_y + half_h);
        }
    }

    uint32 i = 0, j = 0;
    uint16 color = 0;
    uint16 data_buffer[dis_width];
    const uint8 *image_temp;

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(0);
    }

    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);

    for (j = 0; j < dis_height; j++) {
        image_temp = imageinfo->binaryimage[0] + (j * imageinfo->height / dis_height) * imageinfo->width;

        for (i = 0; i < dis_width; i++) {
            uint8 pixel = *(image_temp + i * imageinfo->width / dis_width);

            // 浜屽�煎浘鍍忓鐞�
            color = (pixel == 0) ? RGB565_BLACK : RGB565_WHITE;

            // 浠呭綋瀛樺湪杩囨护杞粨鏃剁粯鍒剁孩鑹茬煩褰㈡
            if (imageinfo->filterContours > 0) {
                for (int k = 0; k < imageinfo->filterContours; k++) {
                    // 妫�鏌ユ槸鍚﹀湪鐭╁舰杈圭晫涓婏紙1鍍忕礌瀹界殑杈规锛�
                    bool is_border = false;
                    is_border |= (i == rect_left[k] || i == rect_right[k]) && (j >= rect_top[k] && j <= rect_bottom[k]);
                    is_border |= (j == rect_top[k] || j == rect_bottom[k]) && (i >= rect_left[k] && i <= rect_right[k]);

                    if (is_border) {
                        color = RGB565_RED;
                        break; // 浼樺厛鏄剧ず鐭╁舰妗�
                    }
                }
            }

            data_buffer[i] = color;
        }

        ips200_write_16bit_data_array(data_buffer, dis_width);
    }

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(1);
    }
}

void ips200_show_gray_image_with_contourinfo(
    uint16 x, uint16 y, ImageInfo* imageinfo,
    uint16 dis_width, uint16 dis_height)
{
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != imageinfo->binaryimage[0]);

    // 棰勮绠楁墍鏈夎疆寤撶殑鐭╁舰妗嗗潗鏍囷紙浣跨敤totalContours锛�
    int rect_left[200];
    int rect_right[200];
    int rect_top[200];
    int rect_bottom[200];

    if (imageinfo->totalContours > 0) {
        for (int k = 0; k < imageinfo->totalContours; k++) {
            ContourInfo* contour = &imageinfo->contourinfo[k];
            int center_x = (int)((contour->cx * dis_width) / imageinfo->width + 0.5);
            int center_y = (int)((contour->cy * dis_height) / imageinfo->height + 0.5);
            int half_w = (int)((contour->bbox.w * dis_width) / imageinfo->width / 2 + 0.5);
            int half_h = (int)((contour->bbox.h * dis_height) / imageinfo->height / 2 + 0.5);

            // 杈圭晫妫�鏌ワ紙闃叉鐭╁舰瓒呭嚭鏄剧ず鍖哄煙锛�
            rect_left[k] = (center_x - half_w) < 0 ? 0 : (center_x - half_w);
            rect_right[k] = (center_x + half_w) >= dis_width ? (dis_width - 1) : (center_x + half_w);
            rect_top[k] = (center_y - half_h) < 0 ? 0 : (center_y - half_h);
            rect_bottom[k] = (center_y + half_h) >= dis_height ? (dis_height - 1) : (center_y + half_h);
        }
    }

    uint32 i = 0, j = 0;
    uint16 color = 0;
    uint16 data_buffer[dis_width];
    const uint8 *image_temp;

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(0);
    }

    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);

    for (j = 0; j < dis_height; j++) {
        image_temp = imageinfo->binaryimage[0] + (j * imageinfo->height / dis_height) * imageinfo->width;

        for (i = 0; i < dis_width; i++) {
            uint8 pixel = *(image_temp + i * imageinfo->width / dis_width);

            // 浜屽�煎浘鍍忓鐞�
            color = (pixel == 0) ? RGB565_BLACK : RGB565_WHITE;

            // 缁樺埗鎵�鏈夎疆寤撶殑绾㈣壊鐭╁舰妗嗭紙浣跨敤totalContours锛�
            if (imageinfo->totalContours > 0) {
                for (int k = 0; k < imageinfo->totalContours; k++) {
                    // 妫�鏌ユ槸鍚﹀湪鐭╁舰杈圭晫涓婏紙1鍍忕礌瀹界殑杈规锛�
                    bool is_border = false;
                    is_border |= (i == rect_left[k] || i == rect_right[k]) && (j >= rect_top[k] && j <= rect_bottom[k]);
                    is_border |= (j == rect_top[k] || j == rect_bottom[k]) && (i >= rect_left[k] && i <= rect_right[k]);

                    if (is_border) {
                        color = RGB565_RED;
                        break; // 浼樺厛鏄剧ず鐭╁舰妗�
                    }
                }
            }

            data_buffer[i] = color;
        }

        ips200_write_16bit_data_array(data_buffer, dis_width);
    }

    if (IPS200_TYPE_SPI == ips200_display_type) {
        IPS200_CS(1);
    }
}
//
//
//void ips200_show_gray_image_with_track(
//    uint16 x, uint16 y, ImageInfo* imageinfo,
//    uint16 dis_width, uint16 dis_height, uint8_t threshold,Turn_info* turninfo)
//{
//    zf_assert(x < ips200_width_max);
//    zf_assert(y < ips200_height_max);
//    zf_assert(NULL != imageinfo->binaryimage[0]);
//
//    int targetA = 0;                          // contour_filter[0]
//    int targetB = turninfo->next_beacon - 1; // 锟斤拷前锟斤拷锟斤拷目锟斤拷
//
//    if (targetB < 0 || targetB >= imageinfo->numContours) return;
//
//    int row_A = (int)((imageinfo->contour_filter[targetA].cy * dis_height) / imageinfo->height + 0.5);
//    int col_A = (int)((imageinfo->contour_filter[targetA].cx * dis_width)  / imageinfo->width  + 0.5);
//
//    int row_B = (int)((imageinfo->contour_filter[targetB].cy * dis_height) / imageinfo->height + 0.5);
//    int col_B = (int)((imageinfo->contour_filter[targetB].cx * dis_width)  / imageinfo->width  + 0.5);
//
//    uint16 data_buffer[dis_width];
//    const uint8 *image_temp;
//    int cross_half = 5;
//    uint16 color;
//
//    if (IPS200_TYPE_SPI == ips200_display_type) {
//        IPS200_CS(0);
//    }
//
//    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);
//
//    for (int j = 0; j < dis_height; j++) {
//        image_temp = imageinfo->binaryimage[0] + (j * imageinfo->height / dis_height) * imageinfo->width;
//
//        for (int i = 0; i < dis_width; i++) {
//            uint8 pixel = *(image_temp + i * imageinfo->width / dis_width);
//            color = (pixel == 0) ? RGB565_BLACK : RGB565_WHITE;
//
//            // 锟斤拷色锟斤拷锟斤拷目锟斤拷 A
//            if ((j == row_A && abs(i - col_A) <= cross_half) ||
//                (i == col_A && abs(j - row_A) <= cross_half)) {
//                color = RGB565_RED;
//            }
//
//            // 锟斤拷色锟斤拷锟斤拷目锟斤拷 B
//            if ((j == row_B && abs(i - col_B) <= cross_half) ||
//                (i == col_B && abs(j - row_B) <= cross_half)) {
//                color = RGB565_GREEN;
//            }
//
//            data_buffer[i] = color;
//        }
//
//        ips200_write_16bit_data_array(data_buffer, dis_width);
//    }
//
//    if (IPS200_TYPE_SPI == ips200_display_type) {
//        IPS200_CS(1);
//    }
//}


void ips200_show_dilated_image(uint16 x, uint16 y, const uint8 *image, uint16 width, uint16 height, uint16 dis_width, uint16 dis_height)
{
    // 锟斤拷锟皆硷拷锟�
    zf_assert(x < ips200_width_max);
    zf_assert(y < ips200_height_max);
    zf_assert(NULL != image);

    uint32 i = 0, j = 0;
    uint16 data_buffer[dis_width];

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(0);
    }
    ips200_set_region(x, y, x + dis_width - 1, y + dis_height - 1);  // 锟斤拷锟斤拷锟斤拷示锟斤拷锟斤拷

    for(j = 0; j < dis_height; j++)
    {
        for(i = 0; i < dis_width; i++)
        {
            // 锟斤拷锟斤拷一维锟斤拷锟斤拷锟叫碉拷位锟斤拷
            uint32 src_y = j * height / dis_height;
            uint32 src_x = i * width / dis_width;
            uint8 pixel = image[src_y * width + src_x];  // 锟斤拷取锟斤拷值锟斤拷锟斤拷锟斤拷

            // 直锟接革拷锟捷讹拷值锟斤拷锟斤拷锟斤拷锟斤拷锟斤拷锟缴�
            data_buffer[i] = (pixel == 0) ? RGB565_BLACK : RGB565_WHITE;
        }
        ips200_write_16bit_data_array(data_buffer, dis_width);
    }

    if(IPS200_TYPE_SPI == ips200_display_type)
    {
        IPS200_CS(1);
    }
}
