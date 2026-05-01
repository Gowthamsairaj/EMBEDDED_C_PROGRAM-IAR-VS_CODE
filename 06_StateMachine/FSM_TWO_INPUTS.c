#include <avr/io.h>

int main(void)
{
    unsigned char state = 0;

    DDRB = 0xFF;
    DDRA = 0x00;

    while(1)
    {
        if((PINA & 0x01) == 0) state = 1;
        else if((PINA & 0x02) == 0) state = 2;
        else state = 0;

        if(state == 0) PORTB = 0x00;
        else if(state == 1) PORTB = 0x01;
        else if(state == 2) PORTB = 0x02;
    }
}