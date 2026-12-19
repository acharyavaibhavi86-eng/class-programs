#include<stdio.h>
void main()
{
 float weight,height,BMI;
 printf("Enter the weight (in kg):");
 scanf("%f",&weight);
 printf("Enter the height(in meter)");
 scanf("%f",&height);
 BMI=weight/(height*height);
 printf("The BMI is:%f",BMI);
}
