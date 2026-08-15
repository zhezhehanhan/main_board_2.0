#ifndef BEEP_H
#define BEEP_H

#include "main.h"
#include "gpio.h"

#define BEEP_ON() HAL_GPIO_WritePin(BEEP_GPIO_Port,BEEP_Pin,GPIO_PIN_SET)
#define BEEP_OFF() HAL_GPIO_WritePin(BEEP_GPIO_Port,BEEP_Pin,GPIO_PIN_RESET)

void BEEP_Init(void);
void BEEP_Alarm(uint8_t times);

#endif