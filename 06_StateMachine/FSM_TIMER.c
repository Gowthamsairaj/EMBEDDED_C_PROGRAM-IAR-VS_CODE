#include <avr/io.h>

int main(void)
{
    unsigned char state = 0;
    unsigned int count = 0;

    DDRB = 0xFF;

    while(1)
    {
        count++;

        if(count > 50000)
        {
            state++;
            count = 0;
        }

        if(state > 2) state = 0;

        if(state == 0) PORTB = 0x01;
        else if(state == 1) PORTB = 0x02;
        else if(state == 2) PORTB = 0x04;
    }
}