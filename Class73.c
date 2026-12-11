#include<stdio.h>
void main()
{
int n,bin[32],i=0,j;
printf("enter decimal number");
scanf("%d",&n);
while(n!=0)
{
bin[i]=n%2;
n=n/2;
i++;
}
printf("binary = ");
for(j=i-1;j>=0;j--)
printf("%d",bin[j]);
}
