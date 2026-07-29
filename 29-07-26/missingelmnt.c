#include <stdio.h>

int findMissing(int *p, int n)
{
    int i, sum = 0, expected;

    expected = n * (n + 1) / 2;

    for(i = 0; i < n - 1; i++)
    {
        sum += *(p + i);
    }

    return expected - sum;
}

int main()
{
    int a[100], n, i;

    printf("Enter N: ");
    scanf("%d", &n);

    printf("Enter %d numbers: ", n - 1);

    for(i = 0; i < n - 1; i++)
        scanf("%d", &a[i]);

    printf("Missing number = %d", findMissing(a, n));

    return 0;
}
