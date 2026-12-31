#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
 char str1[30],str2[30];
 printf("Enter the string1:");
 scanf("%s",str1);
 printf("Enter the string2:");
 scanf("%s",str2);
 strcat(str1,str2);
 printf("The concatenated string is=%s\n",str1);
 return 0;
}
