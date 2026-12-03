#include<stdio.h>
#include<string.h>
#include<ctype.h>
#include<math.h>

char stops[8][3]={"TH","GA","IC","HA","TE","LU","NI","CA"};
int path[8]={800,600,750,900,1400,1200,1100,1500};
int i,j;

void getFare(char source[],char destination[])
{
    int s=-1,d=-1;
    int distance=0;

    for(i=0;i<8;i++)
    {
        for(j=0;source[j];j++)
            source[j]=toupper(source[j]);

        for(j=0;destination[j];j++)
            destination[j]=toupper(destination[j]);

        if(strcmp(source,stops[i])== 0)
            s = i;

        if(strcmp(destination,stops[i])== 0)
            d = i;
    }

    if(s==-1||d==-1||s==d)
    {
        printf("INVALID OUTPUT");
        return;
    }
    s=s+1;
    while(s!=d)
    {
        distance=distance+path[s];
        s=(s+1)%8;
        if(s==d)
        {
            distance+=path[s];
        }
    }
    printf("%.1f INR",ceil(distance*5.0/1000));
}

int main()
{
  char source[10],destination[10];
  printf("Enter the source and destination:\n");
  scanf("%s%s",source,destination);
  getFare(source,destination);
  return 0;
}
