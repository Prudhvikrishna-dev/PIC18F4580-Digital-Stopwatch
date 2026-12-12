
#include "stopwatch.h"
extern volatile unsigned int count;
void display(char arr[])
{
    unsigned int num=count;

    unsigned int minutes=num/6000;
    unsigned int seconds=(num/100)%60;

    PORTD=arr[(minutes/10)%10];
    PORTA=0X01;
    for(int j=0;j<100;j++);

    PORTD=arr[minutes%10];
    PORTA=0X02;
    for(int j=0;j<100;j++);

    PORTD=arr[seconds/10];
    PORTA=0X04;
    for(int j=0;j<100;j++);

    PORTD=arr[seconds%10];
    PORTA=0X08;
    for(int j=0;j<100;j++);
}
