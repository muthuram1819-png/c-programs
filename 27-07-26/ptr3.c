
#include<stdio.h>
int main()
{
    float a=10;
    double b=10;
    double *ptr2;
    float *ptr;
    ptr=&a;
    printf("Float\n");
    printf("%d\n",ptr);
    ptr++;
    printf("%d\n",ptr);
     printf("Double\n");
    ptr2=&b;
    printf("%d\n",ptr2);
    ptr2++;
    printf("%d",ptr2);
    return 0;
}
