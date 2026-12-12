#include "stopwatch.h"
extern volatile unsigned int count;
extern volatile unsigned char running;
void __interrupt() isr(void)
{
    if(PIR1bits.TMR1IF)
    {
        if(running==1)
        count++;
        PIR1bits.TMR1IF = 0;
        TMR1H=0xF6;
        TMR1L=0xF0;
    }
}