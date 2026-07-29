#include<stdio.h>
int  main()
{
    int arr[100],i,j,n,total,left=0;
    printf("Enter the number of element:");
    scanf("%d",&n);
    printf("Enter the elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
        total+=arr[i];
    }

    for(i=0;i<n;i++)
    {
        total-=arr[i];
        if(left==total)
        {
            printf("\n%d",i);
        }
        else
        {
            left+=arr[i];
        }
    }
    if(left!=total)
    {
        printf("-1");
    }
}
