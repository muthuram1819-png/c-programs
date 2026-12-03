#include<stdio.h>

void linearsearch(int a[],int key,int n)
{
    int b=0;
    for(int i=0;i<n;i++)
    {
        if(key==a[i])
        {
            b=1;
            printf("Element found in %d position",i+1);
        }

    }
    if(b==0)
    {
     printf("Element not found in list!!");
    }

}
int main()
{
    int n,i,a[100],key;
    printf("Enter the key:");
    scanf("%d",&key);
    printf("Enter number of element:");
    scanf("%d",&n);
    printf("Enter the elements\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }

    linearsearch(a,key,n);
}
