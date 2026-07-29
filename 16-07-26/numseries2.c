 #include<stdio.h>
 int main()
 {
     int n,i,value=1;
     printf("Enter the nth term:");
     scanf("%d",&n);

     if(n%2==1)
     {
         for(i=1;i<=n/2;i++)
         {

             value=value*2;
         }
     }
     else
     {
        for(i=1;i<=(n/2)-1;i++)
        {
            value=value*3;
        }
     }
     printf("%d",value);
     return 0;
 }
