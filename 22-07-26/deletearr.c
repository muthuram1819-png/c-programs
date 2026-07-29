#include<stdio.h>
int main()
{
  int n,c;
    printf("Enter n:");
    scanf("%d",&n);
    int array[n];
    printf("Enter array:");

    for(int i=0;i<n;i++)
    {
        scanf("%d",&array[i]);
    }

    for(int i=0;i<n;i++)
    {
        for(int j=i+1;j<n;j++)
        {

                if(array[i]>array[j])
                {
                    int h=array[i];
                    array[i]=array[j];
                    array[j]=h;
                }

        }
    }


  printf("Enter element to delete:");
  int p;
  scanf("%d",&p);
  for(int i=0;i<=n;i++)
  {
      if(array[i]==p)
      {
        c=array[i];
      }


  }
for(int i=0;i<n;i++)
    {
        if(array[i]==c)
        {
            continue;
        }
        printf("%d  ",array[i]);
    }
    return 0;

}

