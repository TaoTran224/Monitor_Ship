
#ifndef __BOARD_H_

#define __BOARD_H_


#include "main.h"
#include "stdio.h"
#include "stdint.h"
#include "stdbool.h"
#include "string.h"
#include "board.h"

#include "iwdg.h"
#include "tim.h"
#include "usart.h"
#include "gpio.h"


#define BUTTON_WAIT_TO_NEXT_TIMES (uint32_t)(20) // time = *10ms
#define BUTTON_MAX (uint8_t)20
#define OUTPUT_MAX (uint8_t)24

#define ADDR_MASTER (uint8_t)(0xF0)
#define ADDR_SLAVE (uint8_t)(0x0C)


typedef struct
{
    uint16_t GPIO_Pin;
    GPIO_TypeDef *GPIO;
} __attribute__((packed)) ButtonInfType;

extern ButtonInfType ButtonInf[BUTTON_MAX];

typedef struct
{
//    uint32_t u32WaitToNextTimes;
    uint32_t u32TimeNoise;
    bool bIsDetectNoise;
    bool bIsPress;
    bool bFlagDisablePress;
} __attribute__((packed)) ButtonType;

typedef enum
{
M_GUN = (uint8_t)0,
M_HEAVY_GUN
} AddressModeType;

typedef struct
{
    uint8_t u8Master;
    uint8_t u8Slave;
    uint8_t addr;
    AddressModeType eu8Mode;
} __attribute__((packed)) AddressType;

extern AddressType Address;

typedef enum
{
M_OFF = (uint8_t)0,
M_ON = (uint8_t)1,
M_BLINK = (uint8_t)2,
} OutputModeType;

typedef struct
{
    uint16_t GPIO_Pin;
    GPIO_TypeDef *GPIO;
    GPIO_PinState PinState;
    OutputModeType eu8Mode;
    uint8_t timeout;
} __attribute__((packed)) OutputType;

typedef enum
{
CMD_BEACON = (uint8_t)1,
CMD_TARGET = (uint8_t)2,
CMD_ERROR_TARGET = (uint8_t)3,
CMD_READ_BUTTON = (uint8_t)4,
CMD_PC_CTRL_MASTER = (uint8_t)5,
CMD_PC_CTRL_SLAVE = (uint8_t)6,
CMD_BROKEN_TARGET = (uint8_t)7,
} CommandType;

extern uint8_t Btn_u8Seq;
extern ButtonInfType ButtonInf[BUTTON_MAX];
extern ButtonType Button[BUTTON_MAX];
extern OutputType Output[OUTPUT_MAX];

extern uint8_t recUART2;
extern uint8_t recUART3;

void StartUp(void);

void delay_ms(uint32_t t);

void WDT_Clear(void);
#endif
