#include<stdio.h>
int x,y,z;
void add()
{

    printf("Enter x and y Values:");
    scanf("%d%d",&x,&y);
    z=x+y;
    printf("Sum:%d",z);

}
int main()
{
    add();

}
