#include<stdio.h>
int main()
{
    int n,k,j,m,p;
    int monkeybanana,monkeypeanut,monkey;
    scanf("%d",&n);//no of monkey
    scanf("%d",&k);//eat only banana
    scanf("%d",&j);//eat peanut
    scanf("%d",&m);//total banana
    scanf("%d",&p);//total peanut

    monkeybanana=m/k;
    monkeypeanut=p/j;

    monkey=monkeybanana+monkeypeanut;

    printf("Remaining monkeys on tree:%d",n-monkey);
    return 0;

}
