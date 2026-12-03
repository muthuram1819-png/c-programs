#include<stdio.h>
int mid,pos=0;
int binarysearch(int a[],int key,int n)
{
  int first=0;
 int last=n-1;
  while(first<=last)
  {
  mid=(first+last)/2;
  if(a[mid]==key)
  {
     printf("\nElement found in %d position",mid+1);
     pos=1;
     break;
  }
  else if(a[mid]<key)
  {
      first=mid+1;
  }
  else
  {
      last=mid-1;
  }
  }
  if(pos==0)
  {
      printf("Element not found in list!!");
  }

}
int main()
{
   int n,i,j,a[100],temp,key;
   printf("Enter the key value:");
   scanf("%d",&key);
   printf("Enter the number of element:");
   scanf("%d",&n);
   printf("Enter the elements\n");
   for(i=0;i<n;i++)
   {
       scanf("%d",&a[i]);
   }
   printf("Sorted Array is:\n");
   for(i=0;i<n-1;i++)
   {
       for(j=i+1;j<n;j++)
       {
           if(a[i]>a[j])
           {
               temp=a[i];
               a[i]=a[j];
               a[j]=temp;
           }
       }
   }
   for(i=0;i<n;i++)
   {
       printf("%d ",a[i]);
   }

     binarysearch(a,key,n);

}
