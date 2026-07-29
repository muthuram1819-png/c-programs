#include<stdio.h>
int a[100],b[100],i,j,n,k=0,l;
int moveminus(int *p,int n)
{
    for(i=0;i<n;i++)
    {
        if(*(p+i)<0)
        {
           b[k]=*(p+i);
           k++;
        }
    }
    l=k;
    for(i=0;i<n;i++)
    {

        if(*(p+i)>0)
        {
           b[l]=*(p+i);
           l++;
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",b[i]);
    }

}

int main()
{
   printf("Enter the number of elements");
   scanf("%d",&n);
   for(i=0;i<n;i++)
   {
       scanf("%d",&a[i]);
   }
   moveminus(a,n);


}
