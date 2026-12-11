#include<stdio.h>
void main()
{
int choice;
float r,l,b,area;
printf("1.circle 2.rectangle 3.square\nenter choice");
scanf("%d",&choice);
switch(choice)
{
case 1:
printf("enter radius");
scanf("%f",&r);
area=3.14*r*r;
printf("area=%0.2f",area);
break;
case 2:
printf("enter length and breadth");
scanf("%f%f",&l,&b);
area=l*b;
printf("area=%0.2f",area);
break;
case 3:
printf("enter side");
scanf("%f",&l);
area=l*l;
printf("area=%0.2f",area);
break;
default:
printf("invalid choice");
}
}
