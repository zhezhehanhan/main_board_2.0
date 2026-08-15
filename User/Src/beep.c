#include "beep.h"


void BEEP_Init (void)
{
    BEEP_ON();
    HAL_Delay(200);
    BEEP_OFF();
    HAL_Delay(200);
    BEEP_ON();
    HAL_Delay(50);
    BEEP_OFF();
    HAL_Delay(50);
    BEEP_ON();
    HAL_Delay(50);
    BEEP_OFF();
    HAL_Delay(50);
}
void BEEP_Alarm (uint8_t times)
{
    uint8_t i;
    for(i=0;i<times;i++)
    {
        BEEP_ON();
        HAL_Delay(40);
        BEEP_OFF();
        HAL_Delay(40);
    }
}