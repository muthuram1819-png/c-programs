#include<stdio.h>
int main()
{
    int i,j,a[100][100],m,n;
    int *ptr;
    ptr=&a[0][0];
    printf("Enter the number of rows:");
    scanf("%d",&m);
    printf("Enter the number of columns:");
    scanf("%d",&n);
    printf("Enter the elements of Array:\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",(ptr+i*n+j));
        }
    }
    int sum=0;
    for(i=0;i<m;i++)
    {

        for(j=0;j<n;j++)
        {
            sum=sum+*(ptr+i*n+j);
        }
    }
    printf("Sum of rows:%d",sum);
    printf("\n");
     sum=0;
    for(j=0;j<n;j++)
    {

        for(i=0;i<m;i++)
        {
            sum=sum+*(ptr+i*n+j);
        }
    }
    printf("Sum of columns is:%d",sum);
    return 0;
}
