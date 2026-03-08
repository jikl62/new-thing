#ifndef __BLUE_H__
#define __BLUE_H__
#include "main.h"
extern UART_HandleTypeDef huart2;

#define USART_REC_LEN 200

extern uint8_t USART_RX_BUF[USART_REC_LEN ];
extern uint16_t USART_RX_STA;
extern uint8_t USART_NewData;


void HAL_UART_RxCpltCallback(UART_HandleTypeDef*huart);


#endif