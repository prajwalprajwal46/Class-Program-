#include<stdio.h>
void main()
{
int a,b,choice;
printf("enter two numbers");
scanf("%d%d",&a,&b);
printf("1.add 2.sub 3.mul 4.div\nenter choice");
scanf("%d",&choice);
switch(choice)
{
case 1: printf("sum=%d",a+b); break;
case 2: printf("difference=%d",a-b); break;
case 3: printf("product=%d",a*b); break;
case 4: printf("quotient=%d",a/b); break;
default: printf("invalid choice");
}
}
