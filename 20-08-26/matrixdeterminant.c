#include<stdio.h>
int main()
{
    int i,j,a[100][100],det;
printf("Enter the 3x3 matrix elements:\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        scanf("%d",&a[i][j]);
    }
}

printf("3x3 Matrix is:\n");
for(i=0;i<3;i++)
{
    for(j=0;j<3;j++)
    {
        printf("%d ",a[i][j]);
    }
    printf("\n");
}
 det=a[0][0]*(a[1][1]*a[2][2]-a[2][1]*a[1][2])
    -a[0][1]*(a[1][0]*a[2][2]-a[2][0]*a[1][2])
    +a[0][2]*(a[1][0]*a[2][1]-a[2][0]*a[1][1]);
printf("Determinant of matrix is:%d",det);


}
