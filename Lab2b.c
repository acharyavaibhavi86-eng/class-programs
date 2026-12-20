#include<stdio.h>
void main()
{
 int J1,J2,J3,Longest;
 printf("Enter the values for J1,J2,J3:");
 scanf("%d%d%d",&J1,&J2,&J3);
 Longest=J1;
 if(J2>Longest)
 Longest=J2;
 if(J3>Longest)
 Longest=J3;
 printf("The longest jump %d",Longest);
}
