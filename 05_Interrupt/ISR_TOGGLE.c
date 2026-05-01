#include <stdio.h>

int LED=0;

void ISR(){LED=!LED;}

int main()
{
    ISR();
    printf("%d\n",LED);
}