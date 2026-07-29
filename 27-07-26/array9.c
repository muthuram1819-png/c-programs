#include <stdio.h>

int main()
{
    char b[100];
    int n, i, j, count, found = 0;

    printf("Enter the value of N: ");
    scanf("%d", &n);

    printf("Enter the colours:\n");
    for(i = 0; i < n; i++)
    {
        scanf(" %c", &b[i]);
    }

    for(i = 0; i < n; i++)
    {
        count = 0;

        for(j = 0; j < n; j++)
        {
            if(b[i] == b[j])
            {
                count++;
            }
        }

        if(count % 2 != 0)
        {
            printf("%c", b[i]);
            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("All are even");
    }

    return 0;
}
