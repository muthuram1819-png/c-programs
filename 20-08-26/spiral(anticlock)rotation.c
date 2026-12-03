#include <stdio.h>

int main()
{
    int a[10][10], r, c;
    int top = 0, bottom, left = 0, right;
    int i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix %d elements:\n",r*c);
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    bottom = r - 1;
    right = c - 1;

    printf("Anti-Clockwise Spiral: ");

    while(top <= bottom && left <= right)
    {

        // Top to Bottom
        for(i = top; i <= bottom; i++)
            printf("%d ", a[i][left]);
        left++;
        // Left to Right
        for(i = left; i <= right; i++)
            printf("%d ", a[bottom][i]);
        bottom--;

       // Bottom to Top
        if(left <= right)
        {
            for(i = bottom; i >= top; i--)
                printf("%d ", a[i][right]);
            right--;
        }

        // Right to Left
        if(top <= bottom)
        {
            for(i = right; i >= left; i--)
                printf("%d ", a[top][i]);
            top++;
        }


    }

    return 0;
}

