/* ========================================
 *
 * Copyright YOUR COMPANY, THE YEAR
 * All Rights Reserved
 * UNPUBLISHED, LICENSED SOFTWARE.
 *
 * CONFIDENTIAL AND PROPRIETARY INFORMATION
 * WHICH IS THE PROPERTY OF your company.
 *
 * ========================================
*/



#include "project.h"
#include <stdio.h>

static inline void pulse_SRCLK(void)
{
    SRCLK_Write(1);
    CyDelayUs(1);
    SRCLK_Write(0);
    CyDelayUs(1);
}

static inline void pulse_RCLK(void)
{
    RCLK_Write(1);
    CyDelayUs(1);
    RCLK_Write(0);
    CyDelayUs(1);
}

#define MSB_FIRST 1

static void shift_out(uint8_t data)
{
#if MSB_FIRST
    for (int i = 7; i >= 0; --i)
    {
        SER_Write((data >> i) & 1u);
        CyDelayUs(1);
        pulse_SRCLK();
    }
#else
    for (int i = 0; i < 8; ++i)
    {
        SER_Write((data >> i) & 1u);
        CyDelayUs(1);
        pulse_SRCLK();
    }
#endif
}

static void latch_out(void)
{
    pulse_RCLK();
}

static uint8_t read_q(void)
{
    uint8_t b = 0;
    b |= (Qa_Read() & 1u) << 0;
    b |= (Qb_Read() & 1u) << 1;
    b |= (Qc_Read() & 1u) << 2;
    b |= (Qd_Read() & 1u) << 3;
    b |= (Qe_Read() & 1u) << 4;
    b |= (Qf_Read() & 1u) << 5;
    b |= (Qg_Read() & 1u) << 6;
    b |= (Qh_Read() & 1u) << 7;
    return b;
}

static void write_byte(uint8_t data)
{
    shift_out(data);
    latch_out();
}

int main(void)
{
    CyGlobalIntEnable;
    UART_Start();

    SER_Write(0);
    SRCLK_Write(0);
    RCLK_Write(0);

    UART_UartPutString("HC595 test start\r\n");

    char buf[64];
    uint8_t fail = 0;

    for (uint16_t v = 0; v < 256; ++v)
    {
        uint8_t out = (uint8_t)v;
        write_byte(out);
        CyDelay(1);
        uint8_t in = read_q();

        if (in == out)
        {
            sprintf(buf, "PASS out=0x%02X in=0x%02X\r\n", out, in);
        }
        else
        {
            sprintf(buf, "FAIL out=0x%02X in=0x%02X\r\n", out, in);
            fail = 1;
        }
        UART_UartPutString(buf);
    }

    UART_UartPutString(fail ? "RESULT: FAIL\r\n" : "RESULT: PASS\r\n");

    for(;;) { }
}




/* [] END OF FILE */
