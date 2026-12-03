#include<stdio.h>
int main()
{
    int arr[10],i,income=0;
    printf("Enter age value:");
    for(i=0;i<7;i++)
    {
        scanf("%d",&arr[i]);
    }

    for(i=0;i<7;i++)
    {
        if(arr[i]<=17)
        {
        income+=200;
        }
        else if(arr[i]<=40)
        {
          income+=400;
        }
        else
        {
          income+=300;
        }
    }
    printf("Total Income %d INR",income);
    return 0;
}
