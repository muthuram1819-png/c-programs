#include<stdio.h>
int main()
{
    int n,rem,temp,rev=0;
    printf("Enter the number:");
    scanf("%d",&n);
    temp=n;
    while(n>0)
    {
        rem=n%10;
        rev=rev*10+rem;
        n/=10;

    }

    if(rev==temp)
        printf("pallindrome");
    else
        printf("non pallindrome");
    return 0;
}
