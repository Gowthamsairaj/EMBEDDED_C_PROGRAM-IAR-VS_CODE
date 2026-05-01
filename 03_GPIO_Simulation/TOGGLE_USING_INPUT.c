#include <stdio.h>
int main()
{
    int LED=0,input;
    scanf("%d",&input);

    if(input==1)
        LED=!LED;

    printf("%d\n",LED);
}