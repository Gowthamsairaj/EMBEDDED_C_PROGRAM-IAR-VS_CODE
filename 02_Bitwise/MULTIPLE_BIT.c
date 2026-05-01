#include <stdio.h>
int main()
{
    int x=0;
    x |= (1<<1)|(1<<3);
    printf("%d\n",x);
}