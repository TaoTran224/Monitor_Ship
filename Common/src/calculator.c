
#include "calculator.h"
#include "inc_def.h"
#include "string.h"
#include <stdbool.h>


void SwapByte(uint8_t* dst, uint8_t* src, uint8_t len)
{
	uint8_t i = 0;
	for (i = 0; i < len; i++)
	{
		dst[i] = src[len - 1 - i];
	}
}


uint8_t XOR_Cal(const uint8_t* buf, const uint16_t offset, const uint16_t len)
{
    uint8_t crc = 0;
    uint16_t i = 0;
    for (i = 0; i < len; i++)
    {
        crc ^= buf[i + offset];
    }
    return crc;
}

bool XOR_Check(const uint8_t* buf, const uint16_t offset, const uint16_t len, const uint8_t byteCheck)
{
    if (XOR_Cal(buf, offset, len) == byteCheck)
    {
        return true;
    }
    return false;
}

uint8_t SUM_Cal(const uint8_t* buf, const uint16_t offset, const uint16_t len)
{
    uint8_t crc = 0;
    uint16_t i = 0;
    for (i = 0; i < len; i++)
    {
        crc += buf[i + offset];
    }
    return crc;
}

bool SUM_Check(const uint8_t* buf, const uint16_t offset, const uint16_t len, const uint8_t byteCheck)
{
    if (SUM_Cal(buf, offset, len) == byteCheck)
    {
        return true;
    }
    return false;
}