#include<stdio.h>
int main()
{
    int m1,m2,n1,n2,a[100][100],i,j,b[100][100],c[100][100],k;
    printf("Array1\n");
    printf("Enter the number of rows:");
    scanf("%d",&m1);
    printf("Enter the number of columns:");
    scanf("%d",&n1);
    printf("Enter the elements of Array1\n");
    for(i=0;i<m1;i++)
    {
        for(j=0;j<n1;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    printf("Array2\n");
    printf("Enter the number of rows:");
    scanf("%d",&m2);
    printf("Enter the number of columns:");
    scanf("%d",&n2);
    printf("Enter the elements of Array2\n");
    for(i=0;i<m2;i++)
    {
        for(j=0;j<n2;j++)
        {
            scanf("%d",&b[i][j]);
        }
    }

    if(n1==m2)
    {
    for(i=0;i<m1;i++)
    {
        for(j=0;j<n2;j++)
        {
            c[i][j]=0;
            for(k=0;k<m2;k++)
            {
           c[i][j]=c[i][j]+a[i][k]*b[k][j];
        }
        }
    }

    printf("multiplication of two Array is:\n");
    for(i=0;i<m1;i++)
    {
        for(j=0;j<n2;j++)
        {
           printf("%d ",c[i][j]);
        }
        printf("\n");


    }

    }
    else{
        printf("Not possible for multiplication!!!");
    }

    return 0;

}


