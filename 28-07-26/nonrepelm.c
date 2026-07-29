#include<stdio.h>
int main()
{
  int a[100],i,j,n,count;
  printf("Enter the number of element:");
  scanf("%d",&n);
  for(i=0;i<n;i++)
  {
      scanf("%d",&a[i]);
  }
  for(i=0;i<n;i++)
  {
      printf("%d ",a[i]);
  }
  printf("\n");
  for(i=0;i<n;i++)
  {
      count=0;
      for(j=0;j<n;j++)
      {
          if(a[i]==a[j])
          {
              count++;
          }

      }
      if(count==1)
          {
              printf("First non repeating element:%d",a[i]);
              return 0;
          }
  }
}

