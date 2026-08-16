/* USER CODE BEGIN Header */
/**
  ******************************************************************************
  * File Name          : freertos.c
  * Description        : Code for freertos applications
  ******************************************************************************
  * @attention
  *
  * Copyright (c) 2026 STMicroelectronics.
  * All rights reserved.
  *
  * This software is licensed under terms that can be found in the LICENSE file
  * in the root directory of this software component.
  * If no LICENSE file comes with this software, it is provided AS-IS.
  *
  ******************************************************************************
  */
/* USER CODE END Header */

/* Includes ------------------------------------------------------------------*/
#include "FreeRTOS.h"
#include "task.h"
#include "main.h"
#include "cmsis_os.h"

/* Private includes ----------------------------------------------------------*/
/* USER CODE BEGIN Includes */

/* USER CODE END Includes */

/* Private typedef -----------------------------------------------------------*/
/* USER CODE BEGIN PTD */

/* USER CODE END PTD */

/* Private define ------------------------------------------------------------*/
/* USER CODE BEGIN PD */

/* USER CODE END PD */

/* Private macro -------------------------------------------------------------*/
/* USER CODE BEGIN PM */

/* USER CODE END PM */

/* Private variables ---------------------------------------------------------*/
/* USER CODE BEGIN Variables */

/* USER CODE END Variables */
/* Definitions for LEDTask */
osThreadId_t LEDTaskHandle;
const osThreadAttr_t LEDTask_attributes = {
  .name = "LEDTask",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};
/* Definitions for BEEPTask */
osThreadId_t BEEPTaskHandle;
const osThreadAttr_t BEEPTask_attributes = {
  .name = "BEEPTask",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityLow,
};
/* Definitions for WAVETask */
osThreadId_t WAVETaskHandle;
const osThreadAttr_t WAVETask_attributes = {
  .name = "WAVETask",
  .stack_size = 256 * 4,
  .priority = (osPriority_t) osPriorityLow,
};
/* Definitions for CANNOISETask */
osThreadId_t CANNOISETaskHandle;
const osThreadAttr_t CANNOISETask_attributes = {
  .name = "CANNOISETask",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityLow,
};
/* Definitions for CAN1Taks */
osThreadId_t CAN1TaksHandle;
const osThreadAttr_t CAN1Taks_attributes = {
  .name = "CAN1Taks",
  .stack_size = 128 * 4,
  .priority = (osPriority_t) osPriorityNormal,
};

/* Private function prototypes -----------------------------------------------*/
/* USER CODE BEGIN FunctionPrototypes */

/* USER CODE END FunctionPrototypes */

void LED_Task(void *argument);
void BEEP_Task(void *argument);
void WAVE_Task(void *argument);
void CANNOISE_Task(void *argument);
void CAN_1_Task(void *argument);

void MX_FREERTOS_Init(void); /* (MISRA C 2004 rule 8.1) */

/**
  * @brief  FreeRTOS initialization
  * @param  None
  * @retval None
  */
void MX_FREERTOS_Init(void) {
  /* USER CODE BEGIN Init */

  /* USER CODE END Init */

  /* USER CODE BEGIN RTOS_MUTEX */
  /* add mutexes, ... */
  /* USER CODE END RTOS_MUTEX */

  /* USER CODE BEGIN RTOS_SEMAPHORES */
  /* add semaphores, ... */
  /* USER CODE END RTOS_SEMAPHORES */

  /* USER CODE BEGIN RTOS_TIMERS */
  /* start timers, add new ones, ... */
  /* USER CODE END RTOS_TIMERS */

  /* USER CODE BEGIN RTOS_QUEUES */
  /* add queues, ... */
  /* USER CODE END RTOS_QUEUES */

  /* Create the thread(s) */
  /* creation of LEDTask */
  LEDTaskHandle = osThreadNew(LED_Task, NULL, &LEDTask_attributes);

  /* creation of BEEPTask */
  BEEPTaskHandle = osThreadNew(BEEP_Task, NULL, &BEEPTask_attributes);

  /* creation of WAVETask */
  WAVETaskHandle = osThreadNew(WAVE_Task, NULL, &WAVETask_attributes);

  /* creation of CANNOISETask */
  CANNOISETaskHandle = osThreadNew(CANNOISE_Task, NULL, &CANNOISETask_attributes);

  /* creation of CAN1Taks */
  CAN1TaksHandle = osThreadNew(CAN_1_Task, NULL, &CAN1Taks_attributes);

  /* USER CODE BEGIN RTOS_THREADS */
  /* add threads, ... */
  /* USER CODE END RTOS_THREADS */

  /* USER CODE BEGIN RTOS_EVENTS */
  /* add events, ... */
  /* USER CODE END RTOS_EVENTS */

}

/* USER CODE BEGIN Header_LED_Task */
/**
  * @brief  Function implementing the LEDTask thread.
  * @param  argument: Not used
  * @retval None
  */
/* USER CODE END Header_LED_Task */
__weak void LED_Task(void *argument)
{
  /* USER CODE BEGIN LED_Task */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END LED_Task */
}

/* USER CODE BEGIN Header_BEEP_Task */
/**
* @brief Function implementing the BEEPTask thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_BEEP_Task */
__weak void BEEP_Task(void *argument)
{
  /* USER CODE BEGIN BEEP_Task */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END BEEP_Task */
}

/* USER CODE BEGIN Header_WAVE_Task */
/**
* @brief Function implementing the WAVETask thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_WAVE_Task */
__weak void WAVE_Task(void *argument)
{
  /* USER CODE BEGIN WAVE_Task */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END WAVE_Task */
}

/* USER CODE BEGIN Header_CANNOISE_Task */
/**
* @brief Function implementing the CANNOISETask thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_CANNOISE_Task */
__weak void CANNOISE_Task(void *argument)
{
  /* USER CODE BEGIN CANNOISE_Task */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END CANNOISE_Task */
}

/* USER CODE BEGIN Header_CAN_1_Task */
/**
* @brief Function implementing the CAN1Taks thread.
* @param argument: Not used
* @retval None
*/
/* USER CODE END Header_CAN_1_Task */
__weak void CAN_1_Task(void *argument)
{
  /* USER CODE BEGIN CAN_1_Task */
  /* Infinite loop */
  for(;;)
  {
    osDelay(1);
  }
  /* USER CODE END CAN_1_Task */
}

/* Private application code --------------------------------------------------*/
/* USER CODE BEGIN Application */

/* USER CODE END Application */

