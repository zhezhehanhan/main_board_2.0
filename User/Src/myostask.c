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
    {       CAN_TxHeaderTypeDef TxHeader;
            uint32_t TxMailbox;     //用于记录这次发送用掉了哪个邮箱
         uint8_t TxData [1] = {'A'};

        TxHeader.ExtId = 0x0F010102;               //扩展帧ID
        TxHeader.IDE = CAN_ID_EXT;                 //CAN_ID_EXT) //标准帧
        TxHeader.RTR = CAN_RTR_DATA;               // 数据帧
        TxHeader.DLC = 1;                          // 数据长度 (0~8)
        TxHeader.TransmitGlobalTime = DISABLE;     // 禁用时间戳

     HAL_CAN_AddTxMessage (&hcan1, &TxHeader, TxData, &TxMailbox);
    vTaskDelayUntil(&xLastWakeTime_3,xFrequency_3);

    }
    
}

void CAN_1_Task(void *argument)
{
   
  /* USER CODE BEGIN CAN_1_Task */
   TickType_t xLastWakeTime_4=xTaskGetTickCount();
     const TickType_t xFrequency_4=pdMS_TO_TICKS(100);
  /* Infinite loop */
  for(;;)
  {
    can_1();
    cannoiseTaskStackHighWaterMark=uxTaskGetStackHighWaterMark(NULL)*sizeof(StackType_t);
    vTaskDelayUntil(&xLastWakeTime_4,xFrequency_4);
        
  }
  /* USER CODE END CAN_1_Task */
}