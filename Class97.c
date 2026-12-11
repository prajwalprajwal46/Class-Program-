#include<stdio.h>
struct complex
{
float real,img;
};
void main()
{
struct complex a,b,c;
printf("enter real and imaginary part of first number");
scanf("%f%f",&a.real,&a.img);
printf("enter real and imaginary part of second number");
scanf("%f%f",&b.real,&b.img);
c.real=a.real+b.real;
c.img=a.img+b.img;
printf("sum is %f + %fi",c.real,c.img);
}
