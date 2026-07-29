#include<stdio.h>
void main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
                printf("%d",j);
        for(int k=n-1;k>=i;k--)
                printf(" ");

        for(int k=n-2;k>=i;k--)
                printf(" ");
        for(int k=i;k>=1;k--)
        {
          if(k==n)
                continue;

            printf("%d",k);

        }

            printf("\n");
    }

}
