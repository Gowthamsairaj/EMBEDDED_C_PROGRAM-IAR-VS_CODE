#include <avr/io.h>

int main(void)
{
    unsigned char state = 0;

    DDRB = 0xFF;
    DDRA = 0x00;
    PORTA = 0x01;

    while(1)
    {
        if((PINA & 0x01) == 0)
        {
            state++;
            if(state > 2) state = 0;
        }

        if(state == 0) PORTB = 0x01;
        else if(state == 1) PORTB = 0x02;
        else if(state == 2) PORTB = 0x04;
    }
}