
#ifndef _APP_H_
#define _APP_H_

#include "main.h"
#include "board.h"


#define UART_MAX_LEN (uint16_t)(100)
#define SOH (uint8_t)0x01
#define STX (uint8_t)0x02
#define ETX (uint8_t)0x03

#define BEACON_MAX_LEN (uint16_t)(20)
#define SLAVE_MAX_NUM (uint8_t)4

typedef struct
{
    uint8_t S_STARTUP : 1;
	uint8_t S_PROCESS_BUTTON : 1;
    uint8_t S_PROCESS_PC : 1;
    uint8_t S_PROCESS_ULTRASONIC : 1;
    uint8_t S_SEND_DBG : 1;
} BITS;

typedef union
{
    BITS bits;                      /** @brief flag interrupt  */
    uint32_t au32Value; /** @brief array value 32 bit flag interrupt */

} Int_FlagInType;

extern Int_FlagInType State;
extern Int_FlagInType MaskState;

typedef struct
{
    uint8_t au8Buf[UART_MAX_LEN];
    uint8_t u8Len;
    uint16_t u16Timeout;
    bool bFlagRec;
} __attribute__((packed)) UARTDataType;
//extern UARTDataType Lora_Send;
extern UARTDataType Lora_Rec;

//extern UARTDataType RS232_Send;
extern UARTDataType RS232_Rec;

//extern UARTDataType DBG_Send;
extern UARTDataType DBG_Rec;


extern uint8_t RS232_u8Seq;
extern uint8_t Lora_u8Seq;

typedef struct
{
    uint8_t au8Buf[BEACON_MAX_LEN];
    uint8_t u8Len;
    uint8_t u8NumSlave;
    uint32_t u16TimeWait;
    uint32_t  u16TimeOut;
} __attribute__((packed)) BeaconType;

extern BeaconType Beacon;

#ifdef DBG_SEND
void DBG_SendBuffer(uint8_t* buf, uint16_t len);
void DBG_SendStr(char* str);
#endif

void Button_Process(void);
void ButtonLight_Process(void);
void Input_Process(void);
void PC_Process(void);
void Ultrasonic_Process(void);
void LED_Process(void);

#endif
