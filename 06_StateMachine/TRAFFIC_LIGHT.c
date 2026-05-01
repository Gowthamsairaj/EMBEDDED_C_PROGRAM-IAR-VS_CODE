#include <avr/io.h>

int main(void)
{
    unsigned char state = 0;

    DDRB = 0x07;

    while(1)
    {
        if(state == 0)
        {
            PORTB = 0x01;
            state = 1;
        }
        else if(state == 1)
        {
            PORTB = 0x02;
            state = 2;
        }
        else if(state == 2)
        {
            PORTB = 0x04;
            state = 0;
        }

        for(long i=0;i<50000;i++);
    }
}