#include<stdio.h>
int main()
{
    int m,n,i,j,index=0,count;
    printf("Enter the row and column value:");
    scanf("%d%d",&m,&n);
    int arr[m][n],max=0;
    printf("Enter the elements for 0's and 1's:\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
    printf("Array\n");
    for(i=0;i<m;i++)
    {
        for(j=0;j<n;j++)
        {
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }

    for(i=0;i<m;i++)
    {
        count=0;
        for(j=0;j<n;j++)
        {
            if(arr[i][j]==1)
            {
                count++;
            }
        }
            if(count>max)
            {
                max=count;
                index=i+1;
            }


    }
    printf("maximum 1's presented by Row:%d",index);

}
