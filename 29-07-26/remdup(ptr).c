
#include <stdio.h>

int removeDuplicates(int *p, int n)
{
    int i, j, k;

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(*(p + i) == *(p + j))
            {
                for(k = j; k < n - 1; k++)
                {
                    *(p + k) = *(p + k + 1);
                }

                n--;
                j--;
            }
        }
    }

    return n;
}

int main()
{
    int a[100], n, i;

    printf("Enter size: ");
    scanf("%d", &n);

    printf("Enter elements: ");

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    n = removeDuplicates(a, n);

    printf("Modified array: ");

    for(i = 0; i < n; i++)
        printf("%d ", *(a + i));

    printf("\nNew size = %d", n);

    return 0;
}
