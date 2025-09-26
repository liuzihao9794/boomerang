#include "main.h"
#include "dma.h"
#include "usart.h"
#include "gpio.h"
#include "cmsis_os.h"
#include "tim.h"
#include "../User/Application/Tension_meter/Tension.hpp"
#include "../User/Application/Speaker/Speaker.hpp"
#include "Application/Servo/Servo.hpp"
#include "Task_Queue/Feedup_Dart/Feedup_Dart.hpp"


void Start_Init();
void OS_Init();
void User_Init();


int main(void)
{
    Start_Init();


    User_Init();

    // OS_Init();



    while (1) {





    }

}

void Start_Init() {
    HAL_Init();
    SystemClock_Config();
    MX_GPIO_Init();
    MX_DMA_Init();
    MX_USART1_UART_Init();
    MX_USART2_UART_Init();
    MX_USART3_UART_Init();
    MX_TIM1_Init();
    MX_TIM2_Init();
    MX_TIM3_Init();
    MX_TIM4_Init();
    MX_TIM5_Init();
    MX_TIM8_Init();
    MX_TIM12_Init();
    HAL_TIM_Base_Start(&htim2);
    HAL_TIM_Base_Start(&htim5);
    HAL_TIM_Base_Start(&htim8);
    HAL_TIM_Base_Start(&htim12);
}

void OS_Init() {
    MX_FREERTOS_Init();
    osKernelStart();
}

void User_Init() {
    RELAY_Init();
    Servo_Init();
}
