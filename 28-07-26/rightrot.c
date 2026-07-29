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

    printf("Enter the right shift value:");
    scanf("%d",&d);
    printf("Before rotation of Array\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
     for(i=0;i<d;i++)
     {
    int last=arr[n-1];
    for(j=n-1;j>0;j--)
    {
        arr[j]=arr[j-1];

    }
     arr[0]=last;
     }

printf("\nAfter rotation of Array\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}

