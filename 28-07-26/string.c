#include<stdio.h>
int main()
{

    char str1[100],str2[100];
    int i,j,count=0;
    printf("Enter the string1:");
    scanf("%s",str1);
    printf("Enter the string2:");
    scanf("%s",str2);

    for(i=0;str2[i]!='\0';i++)
    {
        for(j=0;str1[j]!='\0';j++)
            {
                if(str2[i]==str1[j])
                {
                    count++;
                }
            }
    }
    printf("count:%d",count);


}
