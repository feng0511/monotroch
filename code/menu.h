/*
 * menu.h
 *
 *  Created on: 2025��1��11��
 *      Author: ���ٷ�
 */
#ifndef CODE_MENU_H_
#define CODE_MENU_H_
#include "zf_common_headfile.h"

#define mt9v034_test_mode 1

void monotroch_init(void);
void menu(int menu_key);

extern char txt[256];
extern uint8 wifi_spi_flag;

#endif /* CODE_MENU_H_ */
