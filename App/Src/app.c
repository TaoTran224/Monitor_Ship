
#include "app.h"
#include "calculator.h"

Int_FlagInType State = {.au32Value = 0};
Int_FlagInType MaskState = {.au32Value = 0};

uint8_t RS232_u8Seq = 0;
uint8_t Lora_u8Seq = 0;

//UARTDataType Lora_Send;
UARTDataType Lora_Rec;

//UARTDataType RS232_Send;
UARTDataType RS232_Rec;

//UARTDataType DBG_Send;
UARTDataType DBG_Rec;

BeaconType Beacon;

void Button_Process(void)
{

}

void ButtonLight_Process(void)
{

}

void Input_Process(void)
{

}

void PC_Process(void)
{

}

void Ultrasonic_Process(void)
{

}

void LED_Process(void)
{

}