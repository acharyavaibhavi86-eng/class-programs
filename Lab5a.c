#include<stdio.h>
#include<math.h>
#define pi 3.142
void main()
{
 int degree,i;
 float X,num,den,term,sum=0;
 printf("Enter the value of degree:");
 scanf("%d",&degree);
 X=(degree * pi)/180;
 num=X;
 den=1;
 i=2;
 do
 {
  term=num/den;
  sum=sum+term;
  num=-num*X*X;
  den=den*i*(i+1);
  i=i+2;
  }while(fabs(term)>0.000001);
  printf("sin(%d)=%0.2f using library function\n",degree,sum);
  printf("sin(%d)=%0.2f using library function\n",degree,sin(X));
 }

  
