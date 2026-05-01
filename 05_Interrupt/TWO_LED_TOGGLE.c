#include <avr/io.h>
#include <avr/interrupt.h>

ISR(TIMER0_OVF_vect)
{
    PORTB ^= 0x03;
}

int main(void)
{
    DDRB = 0x03;

    TCCR0 = 0x05;
    TIMSK = 0x01;

    sei();

    while(1);
}