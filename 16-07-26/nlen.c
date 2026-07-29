#include<stdio.h>
int main()
{

int i,n,len;
int total,current;
printf("Enter the value and length:");
scanf("%d%d",&n,&len);
total=n;
current=n;
for(i=2;i<=len;i++)
{
  current=total-1;
  total=total+current;
}
printf("%d",total);

return 0;
}
