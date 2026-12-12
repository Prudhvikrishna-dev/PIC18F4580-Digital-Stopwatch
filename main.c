/*
 * File:   main.c
 * Author: bujji
 *
 * Created on December 12, 2026, 1:52 PM
 */


#include "stopwatch.h"
volatile unsigned count=0;
volatile unsigned char running=0;
char digit[]={0xE7,0x21,0xCB,0x6B,0X2D,0X6E,0XEE,0X23,0XEF,0X2F};
void init_config()
{
    ADCON1 = 0x0F;
    
    TRISA = 0xF0;
    TRISD = 0x00;
    PORTA = 0x00;
    PORTD = 0x00;
    
    OSCCONbits.IRCF = 0b111;
    T1CONbits.TMR1ON=0;
    T1CONbits.TMR1CS=0;
    T1CONbits.T1CKPS1=1;
    T1CONbits.T1CKPS0=1;
    T1CONbits.T1RD16=1;

    TMR1H=0xF6;
    TMR1L=0xF0;

    PIR1bits.TMR1IF=0;
    PIE1bits.TMR1IE=1;
    INTCONbits.PEIE=1;
    INTCONbits.GIE=1;
    
    TRISBbits.TRISB0 = 1;
    TRISBbits.TRISB1 = 1;
    TRISBbits.TRISB2 = 1;
    
    T1CONbits.TMR1ON=1;
    
}
void main(void) {
     init_config();
    while(1)
    {
       if(PORTBbits.RB0==1)
          running=1;
       else if(PORTBbits.RB1==1)
          running=0;
       else if(PORTBbits.RB2==1)
       {
          running=0;
          count=0;
        }
       display(digit);
    }
}
