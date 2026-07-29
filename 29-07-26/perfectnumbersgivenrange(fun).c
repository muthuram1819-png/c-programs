#include<stdio.h>
int checkperfect(int);
int n,i,j,sum,a[100],p=0;
int main()
{
    printf("Enter the range of number:");
    scanf("%d",&n);
    checkperfect(n);
}
int checkperfect(int m)
{
    for(i=1;i<=m;i++)
    {
        sum=0;
        for(j=1;j<i;j++)
        {

        if(i%j==0)
        {
           sum+=j;
        }
    }
    if(sum==i)
    {
        a[p]=i;
        p++;
    }


}
for(j=0;j<p;j++)
    {
        printf("%d ",a[j]);
    }
}
