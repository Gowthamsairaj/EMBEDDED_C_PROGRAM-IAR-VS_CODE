#include <avr/io.h>

int main(void)
{
    unsigned char state = 0;

    DDRB = 0xFF;

    while(1)
    {
        switch(state)
        {
            case 0: PORTB = 0x01; state = 1; break;
            case 1: PORTB = 0x02; state = 2; break;
            case 2: PORTB = 0x04; state = 0; break;
        }
    }
}