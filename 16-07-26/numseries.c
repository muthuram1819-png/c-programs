#include<stdio.h>
int main()
{

    int n=15,value;
    if(n%2==1)
        value=(n/2)*7;
    else
        value=((n/2)-1)*6;

    printf("%d",value);
    return 0;
}
