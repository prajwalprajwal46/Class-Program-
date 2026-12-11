#include<stdio.h>
void main()
{
int sec,h,m,s;
printf("enter seconds");
scanf("%d",&sec);
h=sec/3600;
m=(sec%3600)/60;
s=sec%60;
printf("%d hours %d minutes %d seconds",h,m,s);
}
