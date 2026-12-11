#include<stdio.h>
#include<math.h>
void main()
{
float a,b,c,d,r1,r2;
printf("enter a,b,c");
scanf("%f%f%f",&a,&b,&c);
if (a==0)
{
printf("not a quadratic equation");
}
else
{
d=b*b-4*a*c;
if (d>0)
{
r1=(-b+sqrt(d))/(2*a);
r2=(-b-sqrt(d))/(2*a);
printf("real and different roots %f %f",r1,r2);
}
else if (d==0)
{
r1=-b/(2*a);
printf("real and equal roots %f %f",r1,r1);
}
else
{
printf("roots are imaginary");
}
}
}
