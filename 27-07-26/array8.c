#include<stdio.h>
int main()
{
    int T,E[100],L[100],i,guest=0;

    printf("Enter the T value:");
    scanf("%d",&T);
    printf("Enter Entry value:\n");
    for(i=0;i<T;i++)
    {
        scanf("%d",&E[i]);
    }
    printf("Enter Leave value:\n");
    for(i=0;i<T;i++)
    {
        scanf("%d",&L[i]);
    }
    int max=0;
    for(i=0;i<T;i++)
        {
            guest=guest+E[i]-L[i];
            if(guest>max)
            {
                max=guest;
            }
        }
        printf("Max:%d",max);
        return 0;
}
