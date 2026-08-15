#ifndef MYOSTASK_H
#define MYOSTASK_H

#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"
#include "CAN_IRQHandler.h"
#include "UART_IRQHandler.h"
#include "TIM_IRQHandler.h"
#include "beep.h"
#include "led.h"


void BEEP_Task(void *argument);
void LED_Task(void *argument);
void WAVE_Task (void *argument);
void Can_Noise_Task (void *argument);


#endif