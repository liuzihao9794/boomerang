#include "main.h"
#include "dma.h"
#include "usart.h"
#include "gpio.h"
#include "cmsis_os.h"
#include "../User/Application/Tension_meter/Tension.hpp"


void Start_Init();
void OS_Init();
void User_Init();


int main(void)
{
    Start_Init();

    User_Init();

    OS_Init();

    while (1)
    {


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

}

void OS_Init() {
    MX_FREERTOS_Init();
    osKernelStart();
}

void User_Init() {
    RELAY_Init();
}
