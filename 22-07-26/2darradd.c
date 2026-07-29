#include<stdio.h>
int main()
{
    int m,n,a[100][100],i,j,b[100][100],c[100][100];

    printf("Enter the number of rows:");
    scanf("%d",&m);
    printf("Enter the number of columns:");
    scanf("%d",&n);
    printf("Enter the elements of Array1\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter the elements of Array2\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }
    printf("Addition of two Array is:\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
           c[i][j]=a[i][j]+b[i][j];
           printf("%d ",c[i][j]);
        }
        printf("\n");
    }




    return 0;

}

