#include "../../User/Application/Tension_meter/Tension.hpp"
#include "cmsis_os.h"


void Tension_Meter(void const * argument)
{

    for(;;)
    {
        Tension_Meter_left.GetDATA();

        Tension_Meter_right.GetDATA();
        usart_printf("%d,%d,%d,%d,%d,%d,%d,%d,%d\r\n",Tension_Meter_right.RX_DATA[0],Tension_Meter_right.RX_DATA[1],Tension_Meter_right.RX_DATA[2],
            Tension_Meter_right.RX_DATA[3],Tension_Meter_right.RX_DATA[4],Tension_Meter_right.RX_DATA[5],Tension_Meter_right.RX_DATA[6],Tension_Meter_right.RX_DATA[7],
            Tension_Meter_right.RX_DATA[8]);
        osDelay(1);
    }
}
