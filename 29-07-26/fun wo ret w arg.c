#include<stdio.h>
void sub(int a,int b)
{
    int z;
    z=a-b;
    printf("Sub:%d",z);
}
int main()
{
    int x,y;
    printf("Enter x and y values:");
    scanf("%d%d",&x,&y);
    sub(x,y);
}
