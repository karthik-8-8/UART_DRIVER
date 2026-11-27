\# STM32F401RE Bare-Metal UART Driver (USART2)



\## 1. Project Overview



This project focuses on implementing a UART driver for the STM32F401RE microcontroller using direct register-level programming in C.



The objective is to understand how UART communication works internally, configure the USART peripheral, and implement polling-based data transmission and reception without using HAL drivers.



The project uses USART2 to communicate with a PC through the NUCLEO-F401RE board's ST-LINK virtual COM port.



\## 2. Hardware and Development Environment



\- \*\*Microcontroller:\*\* STM32F401RE

\- \*\*Development Board:\*\* NUCLEO-F401RE

\- \*\*IDE:\*\* STM32CubeIDE

\- \*\*Programming Language:\*\* C

\- \*\*Communication Peripheral:\*\* USART2

\- \*\*Development Approach:\*\* Bare-metal register-level programming

\- \*\*Libraries:\*\* No HAL peripheral drivers or CMSIS peripheral driver structures



\## 3. UART Configuration



| Parameter | Configuration |

|---|---|

| USART Peripheral | USART2 |

| TX Pin | PA2 |

| RX Pin | PA3 |

| Alternate Function | AF7 |

| Peripheral Clock | 42 MHz (PCLK1) |

| Baud Rate | 115200 |

| Word Length | 8 bits |

| Parity | None |

| Stop Bits | 1 |

| Communication Mode | Transmit and Receive |

| Data Handling | Polling |



\## 4. Project Functionality



The driver implements the following operations:



\- USART2 peripheral clock initialization.

\- GPIO configuration for USART2 TX and RX pins.

\- Baud rate configuration through the BRR register.

\- Enabling USART transmitter and receiver.

\- Sending individual characters.

\- Sending strings.

\- Checking whether received data is available.

\- Reading received data and USART status.

\- Checking overrun, noise and framing error flags.



The application is designed to receive characters from a PC and transmit them back through USART2, implementing a basic UART echo operation.



\## 5. Important Registers Used



| Register | Purpose |

|---|---|

| RCC\_AHB1ENR | Enables the GPIOA peripheral clock |

| RCC\_APB1ENR | Enables the USART2 peripheral clock |

| GPIOA\_MODER | Configures PA2 and PA3 for alternate function mode |

| GPIOA\_AFRL | Selects AF7 for USART2 |

| USART2\_CR1 | Controls USART enable, transmitter and receiver |

| USART2\_BRR | Configures the baud rate |

| USART2\_SR | Contains USART status and error flags |

| USART2\_DR | Used for transmitting and receiving data |



\## 6. Implemented Driver Functions



| Function | Purpose |

|---|---|

| `USART2\_Init()` | Initializes USART2 and its GPIO pins |

| `USART2\_Read()` | Reads received data and status |

| `USART2\_WriteChar()` | Transmits one character |

| `USART2\_WriteString()` | Transmits a string |

| `USART2\_IsDataAvailable()` | Checks the RXNE flag |

| `USARTif\_Overrun\_error()` | Checks the overrun error flag |

| `USARTif\_Noise\_error()` | Checks the noise error flag |

| `USARTif\_Framing\_error()` | Checks the framing error flag |



\## 7. Communication Flow



1\. Configure the system clock.

2\. Enable the GPIOA clock.

3\. Configure PA2 and PA3 for alternate function mode.

4\. Select AF7 for USART2.

5\. Enable the USART2 peripheral clock.

6\. Configure the baud rate using USART2\_BRR.

7\. Enable the transmitter and receiver.

8\. Enable USART2.

9\. Check the RXNE flag to determine whether received data is available.

10\. Read the received character and check USART status.

11\. Transmit the received character back to the PC.



\## 8. UART Error Handling



The project explores three important USART error conditions:



\- \*\*Overrun Error (ORE):\*\* Occurs when new received data arrives before previously received data has been read.

\- \*\*Noise Error (NE):\*\* Indicates noise detected during reception.

\- \*\*Framing Error (FE):\*\* Indicates an invalid stop bit during reception.



These flags are available through the USART status register.



Understanding these conditions is important when developing reliable serial communication drivers.



\## 9. Project Structure



```text

UART\_BAREMETAL/

│

├── Inc/

│   ├── gpio.h

│   ├── uart.h

│   └── stm32f401\_baremetal.h

│

├── Src/

│   ├── main.c

│   ├── gpio.c

│   ├── uart.c

│   └── stm32f401\_baremetal.c

│

├── Startup/

│   └── startup\_stm32f401retx.s

│

├── STM32F401RETX\_FLASH.ld

├── STM32F401RETX\_RAM.ld

└── README.md

```



\## 10. Key Concepts Learned



\- UART serial communication fundamentals.

\- USART peripheral initialization.

\- GPIO alternate function configuration.

\- Baud rate configuration using the BRR register.

\- Transmitter and receiver enable control.

\- Polling-based data transmission and reception.

\- Status register flag interpretation.

\- UART reception error conditions.

\- Developing reusable peripheral driver functions using direct register access.



\## 11. Learning Progression and Future Improvements



This project is part of my STM32 bare-metal firmware learning journey.



Previous projects covered GPIO configuration, external interrupts and timer interrupts. This project extends that foundation into serial communication.



\### Planned improvements



\- Improve UART error handling and recovery.

\- Implement UART interrupt-driven communication.

\- Implement receive buffers and ring buffers.

\- Explore DMA-based UART communication.

\- Develop a more reusable UART driver architecture.



\---



\*\*Project Status:\*\* USART2 polling-based UART driver implementation.



\*\*Hardware:\*\* STM32F401RE / NUCLEO-F401RE

