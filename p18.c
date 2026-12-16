#include<stdio.h>
void main()
{
 int P,T,R,Si;
 printf("Enter the values for priniciple amount:\n");
 scanf("%d",&P);
 printf("Enter the values for time period:\n");
 scanf("%d",&T);
 printf("Enter the values for rate intetrest:\n");
 scanf("%d",&R);
 Si=(P*T*R)/100;
 printf("The Simple interest is:%d\n",Si);
}
