#include <avr/io.h>
#include <avr/interrupt.h>

volatile unsigned char count = 0;

ISR(TIMER0_OVF_vect)
{
    count++;

    if(count >= 31)
    {
        PORTB ^= 0x01;
        count = 0;
    }
}

int main(void)
{
    DDRB = 0x01;

    TCCR0 = 0x05;
    TIMSK = 0x01;

    sei();

    while(1);
}