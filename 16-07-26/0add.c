#include<stdio.h>
int main()
{

    int m,n,digit,i;
    printf("Enter the start and end values:");
    scanf("%d%d",&m,&n);

    for(i=m;i<=n;i++)
    {

        if(n>=100)
        {
            if(i<10)
            {
                printf("00%d ",i);
            }
            else if(i<100)
            {

                printf("0%d ",i);
            }
            else
            {
                printf("%d ",i);
            }
        }
        else if(n>=10)
        {
            if(i<10)
            {

                printf("0%d ",i);
            }
            else
            {
                printf("%d ",i);
            }
        }
    }
    return 0;
}
