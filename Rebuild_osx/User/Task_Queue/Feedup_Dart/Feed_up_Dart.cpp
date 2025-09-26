#include "Feedup_Dart.hpp"
#include "cmsis_os.h"
int Current_Dart_Num = 1;

void Feed_Up(void const * argument)
{

    for(;;)
    {
        osDelay(1);
    }

}

void Feed_Up_Init(void) {
    Choose_Osx.PWM_Write(74);
    Get_Osx.PWM_Write(90);
    PuLL_UP_Left.PWM_Write(100);//126
    Pull_UP_Right.PWM_Write(49);//23
}//初始化填弹系统和让填弹系统回到初始位置

void Left_Dart_Get() {
    Choose_Osx.PWM_Write(32);
    HAL_Delay(500);
    PuLL_UP_Left.PWM_Write(45);
    Pull_UP_Right.PWM_Write(104);
    HAL_Delay(500);
    Get_Osx.PWM_Write(35);
}//取左边的飞镖

void  Right_Dart_Get() {
    Choose_Osx.PWM_Write(115);
    HAL_Delay(500);
    PuLL_UP_Left.PWM_Write(45);
    Pull_UP_Right.PWM_Write(104);
    HAL_Delay(500);
    Get_Osx.PWM_Write(35);
}//取右边的飞镖

void Back_Middle() {
    PuLL_UP_Left.PWM_Write(100);
    Pull_UP_Right.PWM_Write(49);
    HAL_Delay(500);
    Get_Osx.PWM_Write(35);
    Choose_Osx.PWM_Write(70);
}//将取到的飞镖回到中间

void Put_Dart() {
    PuLL_UP_Left.PWM_Write(46);
    Pull_UP_Right.PWM_Write(101);
    HAL_Delay(500);
    Choose_Osx.PWM_Write(70);
    Get_Osx.PWM_Write(85);
}//将飞镖放到发射处

//第一发飞镖直接执行发射进程就好了

void Second_Dart_Feed_Up() {
    Feed_Up_Init();
    HAL_Delay(3000);
    Put_Dart();
}//将第二发飞镖装填

void Left_Dart_Feed_Up() {//发射第三发飞镖
    Feed_Up_Init();//确保飞镖回到初始位置
    HAL_Delay(3000);
    Left_Dart_Get();//取左边的飞镖
    HAL_Delay(3000);
    Back_Middle();//回到中间
    HAL_Delay(3000);
    Put_Dart();//放置飞镖
    HAL_Delay(3000);
    Feed_Up_Init();//将爪子放到上面去，准备发射飞镖
}

void Right_Dart_Feed_Up() {//发射第四发飞镖
    Feed_Up_Init();//确保飞镖回到初始位置
    HAL_Delay(3000);
    Right_Dart_Get();//取左边的飞镖
    HAL_Delay(3000);
    Back_Middle();//回到中间
    HAL_Delay(3000);
    Put_Dart();//放置飞镖
    HAL_Delay(3000);
    Feed_Up_Init();//将爪子放到上面去，准备发射飞镖
}

void Feed_Up_Choose(int Num) {
    if (Num == 1) {
        //
    }
    if (Num == 2) {
        Second_Dart_Feed_Up();
    }
    if (Num == 3) {
        Left_Dart_Feed_Up();
    }
    if (Num == 4) {
        Right_Dart_Feed_Up();
    }
}
