#include <avr/io.h>

int main(void)
{
    unsigned char state = 0;

    DDRB = 0x0F;

    while(1)
    {
        if(state == 0) PORTB = 0x01;
        else if(state == 1) PORTB = 0x02;
        else if(state == 2) PORTB = 0x04;
        else if(state == 3) PORTB = 0x08;

        state++;

        if(state > 3) state = 0;

        for(long i=0;i<50000;i++);
    }
}