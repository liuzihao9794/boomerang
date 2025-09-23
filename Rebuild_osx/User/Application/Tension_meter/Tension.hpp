#ifndef TENSION_HPP
#define TENSION_HPP

#include "usart.h"


class Tension {
public:

       Tension(UART_HandleTypeDef* huartx,GPIO_TypeDef* GPIOx,uint16_t GPIO_Pin);
       void GetDATA();
       uint8_t RX_DATA[11];
       uint16_t Buffer;

private:
    void RS485_SetTensionZero();//发送给拉力计1将多个保持寄存器置为0的报文，接收反馈报文
    void RS485_GetTensionBuffer();//从拉力计的保持寄存器中读取值
    void ReceiveBuffer();//接收从机发过来的数据
    void Change_State();//改变电平的高低来转变发送和接收模式
    void Get_Buffer();
    uint8_t RS485GetTensionBuffer[8] = {0x01, 0x03, 0x00, 0x00, 0x00, 0x02, 0xC4, 0x0B};//发送给拉力计1，读取其保持寄存器1前两位数据的报文
    uint8_t RS485SetTensionZero[14] = {0x01, 0x10, 0x00, 0x00, 0x00, 0x02, 0x04, 0x00, 0x00, 0x00, 0x00, 0xF3, 0xAF};//发送给拉力计1，将其保持寄存器前4位写为0
    UART_HandleTypeDef *huart;
    GPIO_TypeDef* GPIO_PORT;
    uint16_t GPIO_PIN;
};

void RELAY_Init();

void CRC16Calc(int8_t dataBuff[], int dataLen);//计算校验位的函数，不会在主程序中使用，作用就是输入一组数然后得到校验位

extern Tension Tension_Meter_left;
extern Tension Tension_Meter_right;

#endif //TENSION_HPP
