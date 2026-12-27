#include<stdio.h>
void main()
{
 int a[20],b[20],c[20],n,i;
 printf("Enter the no of elements \n");
 scanf("%d",&n);
 printf("Enter the elements of array A:");
 for (i=0;i<n;i++)
 scanf("%d",&a[i]);
 printf("Enter the elements od array:");
 for(i=0;i<n;i++)
 scanf("%d",&b[i]);
 printf("Array addition :");
 for(i=0;i<n;i++)
 c[i]=a[i]+b[i];
 printf("The resultant array:");
 for(i=0;i<n;i++)
 printf("%d",c[i]);
}
