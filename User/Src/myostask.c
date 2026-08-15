#include "myostask.h"

volatile uint32_t ledTaskStackHighWaterMark=0;
volatile uint32_t beepTaskStackHighWaterMark=0;
volatile uint32_t waveTaskStackHighWaterMark=0;
volatile uint32_t cannoiseTaskStackHighWaterMark=0;


void LED_Task(void *argument)
{
   
    uint8_t i=1;

    TickType_t xLastWakeTime=xTaskGetTickCount();
    const TickType_t xFrequency=pdMS_TO_TICKS(250);
    for(;;)
    {   
        LED_OFF(1);
        LED_OFF(2);
        if(i==1)
        {
            LED_ON(1);
        }else if(i==0)
        {
            LED_ON(2);
        }
        i=(i+1)%2;
        ledTaskStackHighWaterMark=uxTaskGetStackHighWaterMark(NULL)*sizeof(StackType_t);
        vTaskDelayUntil(&xLastWakeTime,xFrequency);
        
    }
}
void BEEP_Task(void *argument)
{   TickType_t xLastWakeTime_1=xTaskGetTickCount();
     const TickType_t xFrequency_1=pdMS_TO_TICKS(100);
    for(;;)
    {
    if (Beep_Trigger!=0)
    {
      BEEP_Alarm(Beep_Trigger);
      Beep_Trigger = 0;
    }
    beepTaskStackHighWaterMark=uxTaskGetStackHighWaterMark(NULL)*sizeof(StackType_t);
     vTaskDelayUntil(&xLastWakeTime_1,xFrequency_1);
        
    }
}
void WAVE_Task (void *argument)
{   TickType_t xLastWakeTime_2=xTaskGetTickCount();
     const TickType_t xFrequency_2=pdMS_TO_TICKS(100);
    for(;;)
    {
    SendWave();
    waveTaskStackHighWaterMark=uxTaskGetStackHighWaterMark(NULL)*sizeof(StackType_t);
    vTaskDelayUntil(&xLastWakeTime_2,xFrequency_2);
        
    }
    
}
void Can_Noise_Task (void *argument)
{   TickType_t xLastWakeTime_3=xTaskGetTickCount();
     const TickType_t xFrequency_3=pdMS_TO_TICKS(2);
    for(;;)
    { CAN_TxHeaderTypeDef TxHeader;
            uint32_t TxMailbox;
            static uint8_t TxData[3]={0xF,0,0xAB};
            TxHeader.StdId=0x01C;
            TxHeader.ExtId=0;
            TxHeader.IDE=CAN_ID_STD;
            TxHeader.RTR=CAN_RTR_DATA;
            TxHeader.DLC=3;
            TxHeader.TransmitGlobalTime=DISABLE;

            HAL_CAN_AddTxMessage(&hcan1,&TxHeader,TxData,&TxMailbox);
   

           

    cannoiseTaskStackHighWaterMark=uxTaskGetStackHighWaterMark(NULL)*sizeof(StackType_t);
    vTaskDelayUntil(&xLastWakeTime_3,xFrequency_3);
        
    }
    
}