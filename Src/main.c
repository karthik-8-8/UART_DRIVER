
#include "gpio.h"
#include "uart.h"
//#include "stdio.h"


int main(void)
{

 SystemClock_Config();
 USART2_Init();

 uint32_t status;
 uint8_t  data;

 while(1)
 {
	 if(USART2_IsDataAvailable())
	 {
		 uint32_t status = USART2_Read(&status);
		 if(USARTif_Overrun_error()|USARTif_Noise_error()|
		 			USARTif_Framing_error())
		 	{
		 	continue;
		 	}

		 USART2_WriteChar(data);
	 }

 }

}
