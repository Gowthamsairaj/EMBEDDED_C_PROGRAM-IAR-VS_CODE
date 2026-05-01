#include <stdio.h>

int flag=0;

void ISR(){flag=1;}

int main()
{
    ISR();
    if(flag)
        printf("Handled\n");
}