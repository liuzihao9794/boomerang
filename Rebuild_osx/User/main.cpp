#include "main.h"
#include "dma.h"
#include "usart.h"
#include "gpio.h"
#include "../User/Application/Tension_meter/Tension.hpp"
void Start_Init();
int state=1;
int Jugde=0;
int main(void)
{

    uint8_t RS485GetTensionBuffer[8] = {0x01, 0x03, 0x00, 0x00, 0x00, 0x02, 0xC4, 0x0B};
    Start_Init();
    uint8_t Receive_Data[11]={0,0,0,0,0,0,0,0,0,0,0};
    HAL_GPIO_WritePin(RELAY_CONTROL_GPIO_Port,RELAY_CONTROL_Pin,GPIO_PIN_SET);
    HAL_GPIO_WritePin(RELAY_CONTROL2_GPIO_Port,RELAY_CONTROL2_Pin,GPIO_PIN_SET);

    while (1)
    {
        Tension_Meter_1.Change_State();
        HAL_UART_Transmit(&huart2,RS485GetTensionBuffer, 8, 10);
        Tension_Meter_1.Change_State();
        HAL_UART_Receive(&huart2, Receive_Data, 11, 30);
        usart_printf("%x,%x,%x,%x,%x,%x,%x,%x,%x\r\n",Receive_Data[0],Receive_Data[1],Receive_Data[2],Receive_Data[3],Receive_Data[4],
        Receive_Data[5],Receive_Data[6],Receive_Data[7],Receive_Data[8]);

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
