#include <avr/io.h>
#include <avr/interrupt.h>

volatile unsigned char flag = 0;

ISR(INT0_vect)
{
    flag = 1;
}

ISR(TIMER0_OVF_vect)
{
    if(flag)
        PORTB ^= 0x01;
}

int main(void)
{
    DDRB = 0x01;
    DDRD = 0x00;
    PORTD = 0x04;

    GICR = 0x40;
    MCUCR = 0x02;

    TCCR0 = 0x05;
    TIMSK = 0x01;

    sei();

    while(1);
}