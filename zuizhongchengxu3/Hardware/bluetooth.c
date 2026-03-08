#include "blue.h"

uint8_t USART_RX_BUF[USART_REC_LEN];
uint16_t USART_RX_STA=0;
uint8_t USART_NewData;

void  HAL_UART_RxCpltCallback(UART_HandleTypeDef  *huart)
{
    if(huart ==&huart2){
        if((USART_RX_STA&0x8000)==0){
            if(USART_NewData==0x5A){
                 USART_RX_STA|=0x8000;   
            }
            else
            {
                   USART_RX_BUF[USART_RX_STA&0X7FFF]=USART_NewData; 
                   USART_RX_STA++;  
                   if(USART_RX_STA>(USART_REC_LEN-1))USART_RX_STA=0;

            }
        }
        HAL_UART_Receive_IT(&huart2,(uint8_t *)&USART_NewData,1); 


    }
}

