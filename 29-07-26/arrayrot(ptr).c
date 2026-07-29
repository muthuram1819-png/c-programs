#include<stdio.h>
int i,j,n;
int rotation(int *arr,int n,int k)
{
   for(i=0;i<k;i++)
   {
       int first=*arr;
       for(j=0;j<n-1;j++)
       {
          *(arr+j)=*(arr+j+1);
       }
       *(arr+n-1)=first;
   }
}

int main()
{
    int a[100];
    int n,k;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("\nEnter the shift of left rotation:");
    scanf("%d",&k);
    printf("\nEnter the elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    rotation(a,n,k);
    printf("\nAfter left rotation\n");
    for(j=0;j<n;j++)
    {
        printf("%d ",*(a+j));

    }

return 0;

}
