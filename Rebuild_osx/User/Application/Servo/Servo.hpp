#include "main.h"
#include "tim.h"

#ifndef SERVO_HPP
#define SERVO_HPP



class Servo {
    public:
    Servo(TIM_HandleTypeDef* htimx,uint32_t Channelx);
    void PWM_Start();
    void PWM_Write(uint8_t data);
    TIM_HandleTypeDef* htim;
    uint32_t Channel;
};

void Servo_Init();

extern Servo Choose_Osx;
extern Servo Get_Osx;
extern Servo Trigger;
extern Servo Pull_UP_Right;
extern Servo PuLL_UP_Left;

#endif //SERVO_HPP
