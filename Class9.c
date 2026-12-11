#include<stdio.h>
void main()
{
float height,weight,BMI;
printf("enter the height in m");
scanf("%f",&height);
printf("enter the weight in kg");
scanf("%f",&weight);
BMI=weight/(height*height);
printf("the BMI is=%f",BMI);
}
