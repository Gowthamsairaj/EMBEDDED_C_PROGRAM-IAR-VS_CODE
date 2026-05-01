#include <stdio.h>

void delay()
{
    for(long i=0;i<10000000;i++);
}

int main()
{
    printf("Start\n");
    delay();
    printf("End\n");
}