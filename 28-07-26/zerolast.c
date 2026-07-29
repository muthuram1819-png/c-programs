#include<stdio.h>
int main()
{
    int a[100],i,j=0;
    int n;
    printf("Enter the number of element:");
    scanf("%d",&n);
    printf("Enter the element of array\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
        for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }

printf("\n");
printf("After Swifting zeros:\n");
    for(i=0;i<n;i++)
    {
        if(a[i]!=0)
        {
            a[j]=a[i];
            j++;
        }
    }
    while(j<n)
    {
        a[j]=0;
        j++;
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);

    }
}
