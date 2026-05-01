#include <avr/io.h>
#include <avr/interrupt.h>

volatile unsigned char flag = 0;
unsigned char state = 0;

ISR(INT0_vect)
{
    flag = 1;
}

int main(void)
{
    DDRB = 0xFF;
    DDRD = 0x00;
    PORTD = 0x04;

    GICR = 0x40;
    MCUCR = 0x02;

    sei();

    while(1)
    {
        if(flag)
        {
            state++;
            if(state > 2) state = 0;
            flag = 0;
        }

        if(state == 0) PORTB = 0x01;
        else if(state == 1) PORTB = 0x02;
        else if(state == 2) PORTB = 0x04;
    }
}