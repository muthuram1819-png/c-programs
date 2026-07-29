#include<stdio.h>
int convertion(int m);
int n,i,j,b[100];
int main()
{
    printf("Enter the Decimal number:");
    scanf("%d",&n);
    convertion(n);
}

int convertion(int m)
{
    int i=0;
    while(m>0)
    {
      b[i]=m%2;
      i++;
      m/=2;
    }
    for(j=i-1;j>=0;j--)
    {
        printf("%d ",b[j]);
    }
}
