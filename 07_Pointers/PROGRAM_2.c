#include <stdio.h>
int main()
{
    int x=0;
    int *p=&x;
    *p=5;
    printf("%d\n",x);
}