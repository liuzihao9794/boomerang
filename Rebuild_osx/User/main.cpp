#include "main.h"
#include "dma.h"
#include "usart.h"
#include "gpio.h"
void Start_Init();

int main(void)
{

    Start_Init();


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
}
