
#include "gpio.h"
#include "uart.h"
//#include "stdio.h"




int main(void)
{
    SystemClock_Config();

    USART2_ITR_Init();

    uint8_t pending_data = 0;
    uint8_t pending_valid = 0;

    while(1)
    {
        if(!pending_valid)
        {
            pending_valid = USART2_RxDequeue(&pending_data);
        }

        if(pending_valid)
        {
            if(USART2_QueueChar(pending_data))
            {
                pending_valid = 0;
            }
        }
    }
}
