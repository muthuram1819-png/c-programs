#include<stdio.h>
int w,x,y;
int add()
{

    printf("Enter x and y values:");
    scanf("%d%d",&x,&y);
     return x+y;
}
int main()
{
  w=add();
  printf("sum:%d",w);
}
