#include<stdio.h>
int main()
{
  int a[3][3],i,j,det;
  int*p;
  p=&a[0][0];
  printf("Enter elements of 3*3 matrix:\n");
  for(i=0;i<3;i++)
  {
      for(j=0;j<3;j++)
      {
          scanf("%d",p+i*3+j);
      }
  }
  det=(*(p+0)*((*(p+4)**(p+8))-(*(p+5)**(p+7))))-(*(p+1)*((*(p+3)**(p+8))-(*(p+5)**(p+6))))+(*(p+2)*((*(p+3)**(p+7))-(*(p+4)**(p+6))));
printf("Determinant:%d",det);
return 0;
}
