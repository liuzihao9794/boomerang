#include "Tension.hpp"


Tension::Tension(UART_HandleTypeDef* huartx,GPIO_TypeDef* GPIOx,uint16_t GPIO_Pin):huart(huartx),GPIO_PORT(GPIOx),GPIO_PIN(GPIO_Pin) {

}

void Tension::RS485_Init() {
    HAL_GPIO_WritePin(GPIO_PORT,GPIO_PIN,GPIO_PIN_SET);
}

void Tension::RS485_SetTensionZero() {
    HAL_UART_Transmit(huart, RS485SetTensionZero, 13, 50);
}

void Tension::RS485_GetTensionBuffer() {
    HAL_UART_Transmit(huart, RS485GetTensionBuffer, 8,20);
}

void Tension::ReceiveData() {
    HAL_UART_Receive(huart, RX_DATA, 9,10);
}

void Tension::Change_State() {
    if (RX_TX_State==RX_STATE) {
        RX_TX_State=TX_STATE;
    }
    else {
        RX_TX_State=RX_STATE;
    }
    HAL_GPIO_TogglePin(GPIO_PORT,GPIO_PIN);
}

Tension Tension_Meter_1(&huart2,RS485_1_RX_TX_CONTROL_GPIO_Port,RS485_1_RX_TX_CONTROL_Pin);
Tension Tension_Meter_2(&huart3,RS485_2_RX_TX_CONTROL_GPIO_Port,RS485_2_RX_TX_CONTROL_Pin);


