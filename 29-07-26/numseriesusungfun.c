#include<stdio.h>
int i,j,sum=0,m;
void series(int n)
{
    j=1;
    while(j<=n)
    {
       int fact=1;
    for(i=1;i<=j;i++)
    {
       fact*=i;
    }
    fact/=j;
    sum+=fact;
    j++;
    }
    printf("%d",sum);
}
int main()
{
    printf("Enter the number:");
    scanf("%d",&m);
    series(m);
}
