#include<stdio.h>
int main()
{
    int n,i,j,rem,total=0;
    printf("Enter the number:");
    scanf("%d",&n);
    int temp=n;
    while(temp>0)
    {
       rem=temp%10;
       total+=rem;
       temp/=10;
    }
      if(n%total==0)
      {
          printf("Good Number");
      }
      else
      {
          printf("Bad Number");
      }
}
