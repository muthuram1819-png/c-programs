#include<stdio.h>
int main()
{
    int n,rem,m=0;
    printf("Enter the number:");
    scanf("%d",&n);
    while(n>0)
    {
        rem=n%10;
        if(m<rem)
        m=rem;
        n=n/10;

    }
    printf("Large digit is:%d",m);
    return 0;
}
