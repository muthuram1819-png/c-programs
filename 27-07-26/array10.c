#include <stdio.h>

int main()
{
    int jar = 10;
    int order;

    printf("Enter the number of candies to be sold: ");
    scanf("%d", &order);

    if(order > (jar-5))
    {
        printf("INVALID INPUT");
    }
    else
    {
        jar=jar-order;
        printf("NUMBER OF CANDIES SOLD : %d\n", order);
        printf("NUMBER OF CANDIES LEFT : %d", jar);
    }

    return 0;
}
