#include<stdio.h>
void main()
{
 char fname[50],lname[50],name[100];
 int i=0,j=0,len=0,limit;
 printf("Enter the first name:");
 scanf("%s",fname);
 printf("Enter last name initial:");
 scanf("%s",lname);
 printf("Enter the wristband character limit:");
 scanf("%d",&limit);
 while(fname[i]!='\0')
 {
 name[i]=fname[i];
 i++;
 }
 name[i]=' ';
 i++;
 while(lname[j]!='\0')
 {
  name[i]=lname[j];
  i++;
  j++; 
  }
  name[i]='\0';
  while(name[len]!='\0')
  {
   len++;
   }
   printf("\nCombined name:%s",name);
   printf("\nLength of the name:%d",len);
   if(len<=limit)
   {
    printf("\nName fits on the wraistband");
   }
   else 
   {
    printf("\nName exceeds the wristband character limit");
    }
}
