#include <stdio.h>
#include<string.h>
int main()
{
    char str[100];
    int key,i;
    printf("Enter the plaintext:");
    fgets(str,sizeof(str),stdin);


    printf("Enter the Key: ");
    scanf("%d", &key);

    if(key < 0)
    {
        printf("INVALID INPUT");
        return 0;
    }

    for(i = 0; i<sizeof(str); i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = (str[i] - 'A' + key) % 26 + 'A';
        }
        else if(str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = (str[i] - 'a' + key) % 26 + 'a';
        }
        else if(str[i] >= '0' && str[i] <= '9')
        {
            str[i] = (str[i] - '0' + key) % 10 + '0';
        }
    }

    printf("The encrypted Text is: %s", str);

    return 0;
}
