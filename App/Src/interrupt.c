
#include "interrupt.h"


volatile uint16_t LED_Blink = 0;


void HAL_TIM_PeriodElapsedCallback(TIM_HandleTypeDef* htim)
{
	if (htim->Instance == htim2.Instance)
	{
        if ((true == RS232_Rec.bFlagRec) && (false == State.bits.S_PROCESS_PC))
        {
            if (30 <= RS232_Rec.u16Timeout++)
            {
                RS232_Rec.bFlagRec = false;
                State.bits.S_PROCESS_PC = true;
            }
        }


	}
	else if (htim->Instance == htim3.Instance) // button, 10ms
	{
        if (false == State.bits.S_STARTUP)
        {
            if (80 <= (LED_Blink++))
            {
                HAL_GPIO_WritePin(LED_RUN_GPIO_Port, LED_RUN_Pin, GPIO_PIN_RESET);
				HAL_GPIO_WritePin(LED_STT_GPIO_Port, LED_STT_Pin, GPIO_PIN_SET);
            }
            if (100 <= LED_Blink)
            {
                HAL_GPIO_WritePin(LED_RUN_GPIO_Port, LED_RUN_Pin, GPIO_PIN_SET);
				HAL_GPIO_WritePin(LED_STT_GPIO_Port, LED_STT_Pin, GPIO_PIN_RESET);
                LED_Blink = 0;
            }
        }
	}
}


void HAL_UART_RxCpltCallback(UART_HandleTypeDef* huart)
{
    if (huart->Instance == USART3) // RS485 PC
	{

		HAL_UART_Receive_IT(&huart3, &recUART3, 1);
	}

    else if (huart->Instance == USART2) //RS485 Sensor
	{

		HAL_UART_Receive_IT(&huart2, &recUART2, 1);
	}
}


