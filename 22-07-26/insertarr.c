#include<stdio.h>
int main()
{
    int n,a[n+1];
    printf("Enter n:");
    scanf("%d",&n);
    printf("Enter array:");

    for(int i=0; i<n; i++)
    {
        scanf("%d",&a[i]);
    }

    for(int i=0; i<n; i++)
    {
        for(int j=i+1; j<n; j++)
        {

            if(a[i]>a[j])
            {
                int h=a[i];
                a[i]=a[j];
                a[j]=h;
            }

        }
    }
    printf("Enter element to insert\n");
    int p;
    scanf("%d",&p);
    for(int i=0; i<=n; i++)
    {
        if(a[i]>=p)
        {
            for(int b=n; b>=i; b--)
            {
                a[b]=a[b-1];
            }
            a[i]=p;
            break;
        }


    }
    for(int i=0; i<n+1; i++)
    {
        printf("%d  ",a[i]);
    }

}
