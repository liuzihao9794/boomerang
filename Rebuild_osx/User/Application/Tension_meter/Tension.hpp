#ifndef TENSION_HPP
#define TENSION_HPP

#include "usart.h"

#define RX_STATE 1
#define TX_STATE 2

class Tension {
public:void RS485_SetTensionZero();//发送给拉力计1将多个保持寄存器置为0的报文，接收反馈报文
       void RS485_GetTensionBuffer();//从拉力计的保持寄存器中读取值
       void ReceiveData();
       void Change_State();
       void RS485_Init();
       Tension(UART_HandleTypeDef* huartx,GPIO_TypeDef* GPIOx,uint16_t GPIO_Pin);

       uint8_t RX_TX_State=TX_STATE;
       uint8_t RX_DATA[11];

public:
    uint8_t RS485GetTensionBuffer[8] = {0x01, 0x03, 0x00, 0x00, 0x00, 0x02, 0xC4, 0x0B};//发送给拉力计1，读取其保持寄存器1前两位数据的报文
    uint8_t RS485SetTensionZero[14] = {0x01, 0x10, 0x00, 0x00, 0x00, 0x02, 0x04, 0x00, 0x00, 0x00, 0x00, 0xF3, 0xAF};//发送给拉力计1，将其保持寄存器前4位写为0
    UART_HandleTypeDef *huart;
    GPIO_TypeDef* GPIO_PORT;
    uint16_t GPIO_PIN;

};

extern Tension Tension_Meter_1;
extern Tension Tension_Meter_2;

#endif //TENSION_HPP
