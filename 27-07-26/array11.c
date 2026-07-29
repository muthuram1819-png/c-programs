#include <stdio.h>

int main()
{
    int oxygen[3][3];
    int i, j, sum, avg[3];
    int max = 0;

    printf("Enter oxygen levels:\n");

    for(i = 0; i < 3; i++)
    {
        printf("Trainee %d:\n", i + 1);

        for(j = 0; j < 3; j++)
        {
            scanf("%d", &oxygen[i][j]);

            if(oxygen[i][j] < 1 || oxygen[i][j] > 100)
            {
                printf("INVALID INPUT");
                return 0;
            }
        }
    }

    for(i = 0; i < 3; i++)
    {
        sum = 0;

        for(j = 0; j < 3; j++)
        {
            sum = sum + oxygen[i][j];
        }

        avg[i] = (sum) / 3;

        if(avg[i] > max)
        {
            max = avg[i];
        }
    }

    if(max < 70)
    {
        printf("All trainees are unfit.");
    }
    else
    {
        for(i = 0; i < 3; i++)
        {
            if(avg[i] == max)
            {
                printf("Trainee Number : %d\n", i + 1);
            }
        }

        printf("Highest Average Oxygen Level : %d", max);
    }

    return 0;
}
