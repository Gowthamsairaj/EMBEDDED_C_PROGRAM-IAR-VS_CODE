#include <avr/io.h>

int main(void)
{
    unsigned char mode = 0;

    DDRB = 0xFF;
    DDRA = 0x00;

    while(1)
    {
        if((PINA & 0x01) == 0) mode = 1;
        else if((PINA & 0x02) == 0) mode = 2;
        else mode = 0;

        if(mode == 0) PORTB = 0x00;
        else if(mode == 1) PORTB = 0x0F;
        else if(mode == 2) PORTB = 0xF0;
    }
}