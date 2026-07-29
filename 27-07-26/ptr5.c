#include<stdio.h>
int main()
{
    int i,j,a[100][100],n;
    int *ptr;
    ptr=&a[0][0];
    printf("Enter the order of matrix:");
    scanf("%d",&n);
    printf("Enter the element:\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",ptr+i*n+j);
        }
    }

    for(i=0;i<n;i++)
    {
        for(j=0;j<i;j++)
        {
            *(ptr+i*n+j)=0;
        }
    }
    printf("Lower triangle\n");
    for(i=0;i<n;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d ",*(ptr+i*n+j));
        }
        printf("\n");
    }
return 0;
}
