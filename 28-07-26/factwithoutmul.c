#include <stdio.h>

int main()
{
    int n, i, j;
    int fact = 1;
    int result;

    scanf("%d", &n);

    for(i = 1; i <= n; i++)
    {
        result = 0;

        for(j = 1; j <= i; j++)
        {
            result = result + fact;
        }

        fact = result;
    }

    printf("%d", fact);

    return 0;
}
