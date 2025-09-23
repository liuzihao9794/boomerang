#include "Tension.hpp"


Tension::Tension(UART_HandleTypeDef* huartx,GPIO_TypeDef* GPIOx,uint16_t GPIO_Pin):huart(huartx),GPIO_PORT(GPIOx),GPIO_PIN(GPIO_Pin) {

}

void Tension::RS485_SetTensionZero() {
    HAL_UART_Transmit(huart, RS485SetTensionZero, 13, 50);
}

void Tension::RS485_GetTensionBuffer() {
    HAL_UART_Transmit(huart,RS485GetTensionBuffer, 8, 10);
}

void Tension::ReceiveBuffer() {
    HAL_UART_Receive(huart,RX_DATA, 11, 20);
}

void Tension::Change_State() {
    HAL_GPIO_TogglePin(GPIO_PORT,GPIO_PIN);
}

void Tension::GetDATA() {

    Change_State();
    RS485_GetTensionBuffer();
    Change_State();
    ReceiveBuffer();
    Get_Buffer();
}

void Tension::Get_Buffer() {
    Buffer=RX_DATA[6]<<8 | RX_DATA[7];
}

void RELAY_Init() {//打开继电器，继电器打开了拉力计才会工作
    HAL_GPIO_WritePin(RELAY_CONTROL_GPIO_Port,RELAY_CONTROL_Pin,GPIO_PIN_SET);
    HAL_GPIO_WritePin(RELAY_CONTROL2_GPIO_Port,RELAY_CONTROL2_Pin,GPIO_PIN_SET);
}


void CRC16Calc(int8_t dataBuff[], int dataLen) {
    int16_t CRCResult = 0xFFFF;
    if (dataLen < 2) {
        return;
    }
    for (int i = 0; i < (dataLen - 2); i++) {
        CRCResult = CRCResult ^ dataBuff[i];
        for (int j = 0; j < 8; j++) {
            if ((CRCResult & 1) == 1)
                CRCResult = (CRCResult >> 1) ^ 0xA001;
            else CRCResult >>= 1;
        }
    }
    dataBuff[dataLen - 1] = CRCResult >> 8;
    dataBuff[dataLen - 2] = CRCResult & 0xff;
}
Tension Tension_Meter_left(&huart2,RS485_1_RX_TX_CONTROL_GPIO_Port,RS485_1_RX_TX_CONTROL_Pin);
Tension Tension_Meter_right(&huart3,RS485_2_RX_TX_CONTROL_GPIO_Port,RS485_2_RX_TX_CONTROL_Pin);


