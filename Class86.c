#include<stdio.h>
float circle(float r)
{
return 3.14*r*r;
}
float rect(float l,float b)
{
return l*b;
}
void main()
{
int ch;
float r,l,b;
printf("1.circle 2.rectangle\nenter your choice");
scanf("%d",&ch);
if (ch==1)
{
printf("enter radius");
scanf("%f",&r);
printf("area is %f",circle(r));
}
else if (ch==2)
{
printf("enter length and breadth");
scanf("%f%f",&l,&b);
printf("area is %f",rect(l,b));
}
else
{
printf("invalid choice");
}
}
