#include <avr/io.h>
#include <avr/interrupt.h>

volatile unsigned int value;

ISR(ADC_vect)
{
    value = ADC;
}

int main(void)
{
    DDRB = 0xFF;

    ADMUX = 0x00;
    ADCSRA = 0x8F;

    sei();

    ADCSRA |= 0x40;

    while(1)
    {
        PORTB = value >> 2;
    }
}