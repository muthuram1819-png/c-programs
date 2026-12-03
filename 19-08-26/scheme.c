#include <stdio.h>
#include <string.h>

int main()
{
    char parent[50], child1[50], child2[50];
    char choice;
    int count;
     printf("Enter parent name and choice:");
    scanf("%s", parent);
    scanf(" %c", &choice);

    if(choice == 'N' || choice == 'n')
    {
        printf("TOTAL MEMBERS:1\n");
        printf("COMISSION DETAILS\n");
        printf("%s: 250 INR", parent);
    }
    else if(choice == 'Y' || choice == 'y')
    {
        scanf("%s", child1);

        if(scanf("%s", child2) == 1)
        {
            count = 2;

            printf("TOTAL MEMBERS:3\n");
            printf("COMISSION DETAILS\n");
            printf("%s: 1000 INR\n", parent);
            printf("%s: 250 INR\n", child1);
            printf("%s: 250 INR", child2);
        }
        else
        {
            printf("TOTAL MEMBERS:2\n");
            printf("COMISSION DETAILS\n");
            printf("%s: 500 INR\n", parent);
            printf("%s: 250 INR", child1);
        }
    }
    else
    {
        printf("INVALID INPUT");
    }

    return 0;
}
