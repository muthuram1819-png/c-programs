#include<stdio.h>
int main()
{
    int arr[100],i,j,n,max,count=1;
    printf("Enter the n value:");
    scanf("%d",&n);
    printf("Enter the elements in array:\n");
    for(i=0;i<n;i++)
    {

        scanf("%d",&arr[i]);
    }
    max=arr[0];
    for(i=1;i<n;i++)
    {
            if(arr[i]>max)
            {
                max=arr[i];
                count++;
            }
    }
    printf("Count:%d",count);
    return 0;

}
