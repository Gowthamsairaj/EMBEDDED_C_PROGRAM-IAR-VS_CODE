#include <avr/io.h>
#include <avr/interrupt.h>

ISR(INT1_vect)
{
    PORTB = 0x01;
}

int main(void)
{
    DDRB = 0x01;
    DDRD = 0x00;

    GICR = 0x80;
    MCUCR = 0x08;

    sei();

    while(1);
}