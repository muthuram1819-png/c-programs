#include<stdio.h>
int main()
{
    int n,r,rem,rev=0,num,value=0;
    printf("Enter the number:");
    scanf("%d",&n);
    while(n>0)
    {
        rem=n%10;
        rev=rev*10+rem;
        n/=10;
    }
    num=rev;
    while(num>0)
    {
        r=num%10;
        if(r==0)
        {
            num/=10;
        }
        else
        {
         value=value*10+r;
          num/=10;
        }
    }

       printf("%d",value);
    return 0;
}
