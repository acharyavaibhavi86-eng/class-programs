#include<stdio.h>
int main()
{
 int a[20][20],b[20][20],m,n,i,j;
 printf("Enter the rows colunm:");
 scanf("%d%d",&m,&n);
 printf("Enter the elements of matrixA:");
 for(i=0;i<m;i++)
 {
  for(j=0;j<n;j++)
  {
   scanf("%d",&a[i][j]);
   }
   }
 printf("Enter the elements of matrixA:");
 for(i=0;i<m;i++)
 {
  for(j=0;j<n;j++)
  {
   printf("%d\t",a[i][j]);
   }
   printf("\n");
   }
   printf("Matrix transpose:");
   for(i=0;i<m;i++)
   {
   for(j=0;j<n;j++)
   {
   b[j][i]=a[i][j];
   }
   }
   printf("The resultant matrixis:");
   for(i=0;i<n;i++)
   {
   for(j=0;j<m;j++)
   {
   printf("%d",b[i][j]);
   }
   printf("\n");
   }
   return 0;
  }

