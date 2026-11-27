#include "uart.h"
#include "gpio.h"

void USART2_Init(void)
{

	 GPIO_Config_t pin_config2={
		 .pin=2,
		 .mode=GPIO_MODE_AF,
		 .pull=GPIO_NOPULL,
		 .speed=GPIO_SPEED_LOW,
		 .output_type=GPIO_PUSH_PULL,
		 .alternate=7
	 };
	 GPIO_Config_t pin_config3={
			 	 .pin=3,
			 	 .mode=GPIO_MODE_AF,
			 	 .pull=GPIO_NOPULL,
			 	 .speed=GPIO_SPEED_LOW,
			 	 .output_type=GPIO_PUSH_PULL,
			 	 .alternate=7
	 };
	 RCC_AHB1ENR |=(1U<<0); //CLK for GPIOA

	 GPIO_Init(GPIOA,&pin_config2);
	 GPIO_Init(GPIOA,&pin_config3);
	 RCC_APB1ENR |=(1U<<17);//CLK FOR USART2

	 USART2_CR1 &=~(1U<<13);// USART disable
	 uint32_t bcal=0;
	 bcal=(22U<<4)|(13U<<0);

	 USART2_BRR	=bcal;// baud rate =115200

	 USART2_CR1 &=~(1U<<12);// 8-bit word length.

	 USART2_CR1 |=(3U<<2);//Receiver and transmitter enable

	 USART2_CR1 |=(1U<<13); //USART enable




}



uint32_t USART2_Read(*data)
{
	uint32_t status=USART2_SR;
	uint8_t *data=USART2_DR;
	return status;
}

void USART2_WriteChar(uint8_t msg)
{
	while(!(USART2_SR&(1<<7)))
	{
	}
	USART2_DR=msg;

}


void USART2_WriteString(const char *buffer)
{
	while(*buffer)
	{
		USART2_WriteChar(*buffer);
		buffer++;
	}
}


uint8_t USART2_IsDataAvailable(void)
{
	if(USART2_SR &(1<<5)) //checking read buffer consist anything or not..
		return 1;
	else
		return 0;
}
uint8_t USARTif_Overrun_error(void)
{
	if(USART2_SR &(1<<3))
	{
	 return 1;
	}
	else return 0;

}
uint8_t USARTif_Noise_error(void)
{
	if(USART2_SR &(1<<2))
		{
		 return 1;
		}
		else return 0;
}
uint8_t USARTif_Framing_error(void)
{
	if(USART2_SR &(1<<1))
		{
		 return 1;
		}
		else return 0;
}
