#include "Speaker.hpp"

Speaker::Speaker(GPIO_TypeDef *GPIOx, uint16_t GPIO_Pin):GPIO_PORT(GPIOx),GPIO_PIN(GPIO_Pin){

}

void Speaker::Open() {
    HAL_GPIO_WritePin(GPIO_PORT, GPIO_PIN, GPIO_PIN_SET);
}

void Speaker::Close() {
    HAL_GPIO_WritePin(GPIO_PORT, GPIO_PIN, GPIO_PIN_RESET);
}

Speaker Warning(SPEAKER_MUSIC1_GPIO_Port, SPEAKER_MUSIC1_Pin);
Speaker Self_Check(SPEAKER_MUSIC2_GPIO_Port,SPEAKER_MUSIC2_Pin);

