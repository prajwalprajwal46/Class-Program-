#include<stdio.h>
void main()
{
int n,sq,sum=0,rem;
printf("enter a number");
scanf("%d",&n);
sq=n*n;
while(sq!=0)
{
rem=sq%10;
sum=sum+rem;
sq=sq/10;
}
if(sum==n)
printf("%d is neon number",n);
else
printf("%d is not neon number",n);
}
