#ifndef UART_H
#define UART_H
#include "stm32f401_baremetal.h"

void USART2_Init(void);
uint8_t USART2_Read(void);
void USART2_WriteChar(uint8_t msg);
void USART2_WriteString(const char *buffer);
uint8_t USART2_IsDataAvailable(void);
uint8_t USARTif_Overrun_error(void);
uint8_t USARTif_Noise_error(void);
uint8_t USARTif_Framing_error(void);


#endif
