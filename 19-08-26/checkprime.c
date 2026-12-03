#include<stdio.h>
int i;
int check(int n)
{
    if(n>0)
    {
        return 0;
    }
    else
    {
        return 1;
    }
}

    void prime(int n)
    {
        int prime=2;
      for(i=2;i<=n/2;i++)
      {
          if(n%i==0)
          {
              prime++;
          }
      }

      if(prime==2)
      {
          printf("Number is prime!");
      }
      else
      {
          printf("Number is not prime!");
      }
    }

int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);

    if(check(n)==1)
    {
        printf("Enter the valid number!!");
    }
    else
    {
     prime(n);
    }
    return 0;
}
