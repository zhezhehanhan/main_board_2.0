#ifndef LED_H
#define LED_H

#include "main.h"
#include "gpio.h"


#define LED_ON(x) HAL_GPIO_WritePin(LED_##x##_GPIO_Port,LED_##x##_Pin,GPIO_PIN_SET)
#define LED_OFF(x)  HAL_GPIO_WritePin(LED_##x##_GPIO_Port,LED_##x##_Pin,GPIO_PIN_RESET)
#define LED_TOGGLE ()  HAL_GPIO_TogglePin(LED_##x##_GPIO_Port,LED_##x##_Pin)

void led_waterflow(void);



#endif