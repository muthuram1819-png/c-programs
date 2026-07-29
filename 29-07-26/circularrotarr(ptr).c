#include <stdio.h>

int isCircular(int *a, int *b, int n)
{
    int i, j;

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(*(a + j) != *(b + (i + j) % n))
                break;
        }

        if(j == n)
            return 1;
    }

    return 0;
}

int main()
{
    int a[100], b[100], n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter first array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter second array: ");
    for(i = 0; i < n; i++)
        scanf("%d", &b[i]);

    if(isCircular(a, b, n))
        printf("Circular Rotation");
    else
        printf("Not Circular Rotation");

    return 0;
}
