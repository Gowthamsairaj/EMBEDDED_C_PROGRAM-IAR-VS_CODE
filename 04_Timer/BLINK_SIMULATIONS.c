#include <stdio.h>

void delay(){for(long i=0;i<10000000;i++);}

int main()
{
    int LED=0;
    for(int i=0;i<5;i++)
    {
        LED=!LED;
        printf("%d\n",LED);
        delay();
    }
}