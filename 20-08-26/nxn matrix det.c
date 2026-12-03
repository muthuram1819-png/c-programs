#include <stdio.h>
#include <stdlib.h>

int determinant(int **a, int n)
{
    int det = 0;
    int **minor;
    int i, j, r, c, m;
    int sign;

    if(n == 1)
        return a[0][0];

    if(n == 2)
        return (a[0][0] * a[1][1]) -
               (a[0][1] * a[1][0]);

    minor = malloc((n - 1) * sizeof(int *));

    for(i = 0; i < n - 1; i++)
        minor[i] = malloc((n - 1) * sizeof(int));

    for(m = 0; m < n; m++)
    {
        r = 0;

        for(i = 1; i < n; i++)
        {
            c = 0;

            for(j = 0; j < n; j++)
            {
                if(j != m)
                {
                    minor[r][c] = a[i][j];
                    c++;
                }
            }

            r++;
        }

        sign = (m % 2 == 0) ? 1 : -1;

        det = det + sign * a[0][m] *
              determinant(minor, n - 1);
    }

    for(i = 0; i < n - 1; i++)
        free(minor[i]);

    free(minor);

    return det;
}

int main()
{
    int **a;
    int n, i, j, det;

    printf("Enter N: ");
    scanf("%d", &n);

    a = malloc(n * sizeof(int *));

    for(i = 0; i < n; i++)
        a[i] = malloc(n * sizeof(int));

    printf("Enter the matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    det = determinant(a, n);

    printf("Determinant = %d\n", det);

    for(i = 0; i < n; i++)
        free(a[i]);

    free(a);

    return 0;
}
