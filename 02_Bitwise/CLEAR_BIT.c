#include <stdio.h>
int main()
{
    int x=7;
    x &= ~(1<<1);
    printf("%d\n",x);
}