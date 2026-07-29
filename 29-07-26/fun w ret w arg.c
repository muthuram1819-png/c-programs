#include<stdio.h>
int w,x,y,z;
int add(int a,int b)
{
    return a+b;
}
int main()
{
    printf("Enter x and y alues:");
    scanf("%d%d",&x,&y);
    w=add(x,y);
    printf("sum:%d",w);
}
