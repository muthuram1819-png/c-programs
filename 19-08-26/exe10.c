#include <stdio.h>

int main()
{
    int n, term;

    scanf("%d", &n);

    if(n == 1)
        term = 0;
    else if(n % 2 == 1)
        term = n - 1;
    else
        term = (n - 2) / 2;

    printf("%d", term);

    return 0;
}
