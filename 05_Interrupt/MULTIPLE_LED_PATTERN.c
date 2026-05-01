#include <avr/io.h>
#include <avr/interrupt.h>

volatile unsigned char state = 0;

ISR(INT0_vect)
{
    state++;
}

int main(void)
{
    DDRB = 0x0F;
    DDRD = 0x00;
    PORTD = 0x04;

    GICR = 0x40;
    MCUCR = 0x02;

    sei();

    while(1)
    {
        if(state == 1) PORTB = 0x01;
        else if(state == 2) PORTB = 0x02;
        else if(state == 3) PORTB = 0x04;
        else if(state == 4) PORTB = 0x08;
        else { PORTB = 0x00; state = 0; }
    }
}