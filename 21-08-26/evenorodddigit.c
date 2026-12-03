#include<stdio.h>
int main()
{
    int n,rem,even=0,odd=0;
    printf("Enter the number:");
    scanf("%d",&n);
    while(n>0)
    {
        rem=n%10;
        if(rem%2==0)
        {
            even++;
        }
        else
        {
            odd++;
        }
        n=n/10;
    }
    printf("Even digit:%d\n",even);
    printf("Odd digit:%d",odd);
    return 0;
}
