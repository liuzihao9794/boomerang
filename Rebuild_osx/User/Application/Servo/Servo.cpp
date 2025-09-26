#include "Servo.hpp"

Servo::Servo(TIM_HandleTypeDef *htimx, uint32_t Channelx):htim(htimx),Channel(Channelx){

}

void Servo::PWM_Start() {
    HAL_TIM_PWM_Start(htim,Channel);
}

void Servo::PWM_Write(uint8_t data) {
    __HAL_TIM_SET_COMPARE(htim,Channel,data);
}

void Servo_Init() {
    Choose_Osx.PWM_Start();
    Get_Osx.PWM_Start();
    Trigger.PWM_Start();
    PuLL_UP_Left.PWM_Start();
    Pull_UP_Right.PWM_Start();
}

Servo Choose_Osx(&htim2,TIM_CHANNEL_1);
Servo Get_Osx(&htim2,TIM_CHANNEL_2);
Servo Trigger(&htim5,TIM_CHANNEL_1);
Servo Pull_UP_Right(&htim8,TIM_CHANNEL_3);
Servo PuLL_UP_Left(&htim12,TIM_CHANNEL_2);
