#include<stdio.h>
int main()
{
    int a=10;
    char b=10;
    char *ptr2;
    int *ptr;
    ptr=&a;
    printf("Integer\n");
    printf("%d\n",ptr);
    ptr++;
    printf("%d\n",ptr);
     printf("Character\n");
    ptr2=&b;
    printf("%d\n",ptr2);
    ptr2++;
    printf("%d",ptr2);
    return 0;
}
