#include<stdio.h>
int add(int a, int b);
void main()
{
int a,b,x;
printf("enter the two number");
scanf("%d%d",&a,&b);
x=add(a,b);
printf("sum of two number=%d\n",x);
}
int add(int a, int b)
{
int x;
x=a+b;
return x;
}
