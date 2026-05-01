#include <stdio.h>

int main()
{
    int LED = 0;

    for(int i=0;i<5;i++)
    {
        LED = !LED;
        printf("LED: %d\n", LED);
    }
}