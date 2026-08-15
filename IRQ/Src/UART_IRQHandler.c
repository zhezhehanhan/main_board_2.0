#include "UART_IRQHandler.h"
#include "string.h"
#include "math.h"

uint8_t rx_buffer[6]={0};
uint8_t send_buffer[8];
uint8_t tail[4]={0x0,0x0,0x80,0x7f};
volatile uint8_t led_breath_swtich=0;
volatile uint16_t breath_time=0;
volatile uint8_t Beep_Trigger = 0;

void UART_Start_Receive(void)
{
    HAL_UART_Receive_IT(&huart1,rx_buffer,6);
    
}


void HAL_UART_RxCpltCallback(UART_HandleTypeDef *huart)
{
  if(huart->Instance ==USART1)
  {
    if(rx_buffer[0]==0xA5&&rx_buffer[4]==0x5A)
    {
        led_breath_swtich=rx_buffer[1];
        breath_time=((uint16_t)rx_buffer[2]<<8) | rx_buffer[3];
        __HAL_TIM_SET_AUTORELOAD(&htim2,breath_time-1);
        __HAL_TIM_SET_COUNTER(&htim2,0);
        if(led_breath_swtich==1)
        {
            HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_1);
            HAL_TIM_PWM_Start(&htim3, TIM_CHANNEL_2);
        }else
        {
            HAL_TIM_PWM_Stop(&htim3, TIM_CHANNEL_1);
            HAL_TIM_PWM_Stop(&htim3, TIM_CHANNEL_2);
        }
        CAN_TxHeaderTypeDef TxHeader;
            uint32_t TxMailbox;
            static uint8_t TxData[3]={0};
            memcpy(TxData,rx_buffer+1,3);
            TxHeader.StdId=0x012;
            TxHeader.ExtId=0;
            TxHeader.IDE=CAN_ID_STD;
            TxHeader.RTR=CAN_RTR_DATA;
            TxHeader.DLC=3;
            TxHeader.TransmitGlobalTime=DISABLE;

            HAL_CAN_AddTxMessage(&hcan1,&TxHeader,TxData,&TxMailbox);
            HAL_UART_Transmit_IT(&huart1,rx_buffer,6);
    }
    HAL_UART_Receive_IT(&huart1,rx_buffer,6);
    
  }
}

void SendWave(void)
{
   float value =log(tim_count_1);
    memcpy(send_buffer, &value, 4);
    memcpy(send_buffer+4,tail,4);    
   HAL_UART_Transmit(&huart1, send_buffer, 8, 100);
}
