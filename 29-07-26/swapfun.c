#include<stdio.h>
int x,y,temp;
void swap(int a,int b)
{
    temp=a;
    a=b;
    b=temp;
    printf("\nAfter Swapping\n");
    printf("x=%d y=%d",a,b);
}
int main()
{
    printf("Enter x and y values:");
    scanf("%d%d",&x,&y);
    printf("\nBefore Swapping\n");
    printf("x=%d y=%d",x,y);
    swap(x,y);

}
