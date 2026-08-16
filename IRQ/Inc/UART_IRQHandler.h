#ifndef UART_IRQHANDLER_H
#define UART_IRQHANDLER_H


#include "main.h"
#include "usart.h"
#include "can.h"
#include "math.h"
#include "CAN_IRQHandler.h"
#include "TIM_IRQHandler.h"
#include "tim.h"


extern volatile uint8_t Beep_Trigger;
extern volatile uint16_t breath_time;
void UART_Start_Receive(void);
void SendWave(void);
void can_1(void);


#endif