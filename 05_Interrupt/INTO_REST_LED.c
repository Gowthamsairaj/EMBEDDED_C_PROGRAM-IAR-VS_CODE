#include <avr/io.h>
#include <avr/interrupt.h>

ISR(INT0_vect)
{
    PORTB = 0x00;
}

int main(void)
{
    DDRB = 0x01;
    PORTB = 0x01;

    DDRD = 0x00;
    PORTD = 0x04;

    GICR = 0x40;
    MCUCR = 0x02;

    sei();

    while(1);
}