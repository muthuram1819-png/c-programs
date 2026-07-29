#include <stdio.h>

int longestIncreasing(int *p, int n)
{
    int i, current = 1, longest = 1;

    for(i = 1; i < n; i++)
    {
        if(*(p + i) > *(p + i - 1))
        {
            current++;

            if(current > longest)
                longest = current;
        }
        else
        {
            current = 1;
        }
    }

    return longest;
}

int main()
{
    int a[100], n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Longest increasing length = %d",
           longestIncreasing(a, n));

    return 0;
}
