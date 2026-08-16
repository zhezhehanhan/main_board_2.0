#include "CAN_IRQHandler.h"


CAN_RxHeaderTypeDef RxHeader;
uint8_t RxData[8];
volatile uint32_t tim_count_1;
volatile float duty_rx;


void HAL_CAN_RxFifo0MsgPendingCallback(CAN_HandleTypeDef *hcan)
{   
    if(hcan->Instance==CAN1)
    {
        if(HAL_CAN_GetRxMessage(hcan,CAN_RX_FIFO0,&RxHeader,RxData)==HAL_OK)
        {
            if(RxHeader.ExtId==0x02010101)
           {
            memcpy(&duty_rx,RxData,sizeof(float));
            tim_count_1=(uint32_t)duty_rx;            
            }
            else if(RxHeader.ExtId==0x01010101)
           {
            Beep_Trigger=RxData[0];
           }
        }     
    }
        
}
