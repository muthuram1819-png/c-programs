#include<stdio.h>
int main()
{

    int arr[100],i,j,n,d;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter the elements:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the left shift value:");
    scanf("%d",&d);
    printf("Before rotation of Array\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
     for(i=0;i<d;i++)
     {
    int first=arr[0];
    for(j=0;j<n-1;j++)
    {
        arr[j]=arr[j+1];

    }
     arr[n-1]=first;
     }

printf("\nAfter rotation of Array\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}
