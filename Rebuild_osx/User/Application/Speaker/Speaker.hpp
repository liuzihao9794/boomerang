#include "main.h"

#ifndef SPEAKER_HPP
#define SPEAKER_HPP



class Speaker {
public:
     Speaker(GPIO_TypeDef* GPIOx,uint16_t GPIO_Pin);
     void Open();
     void Close();
private:
     GPIO_TypeDef* GPIO_PORT;
     uint16_t GPIO_PIN;
};

extern Speaker Warning;
extern Speaker Self_Check;



#endif //SPEAKER_HPP
