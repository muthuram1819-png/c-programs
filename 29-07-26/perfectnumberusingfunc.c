#include<stdio.h>
int checkperfect(int);
int n,i,j,sum=0;
int main()
{
    printf("Enter the number:");
    scanf("%d",&n);
    checkperfect(n);
}
int checkperfect(int m)
{
    for(i=1;i<m;i++)
    {

        if(m%i==0)
        {
           sum+=i;
        }
    }
    if(sum==m)
    {
        printf("Perfect Number");
    }
    else
    {
        printf("Non perfect number");
    }
}
