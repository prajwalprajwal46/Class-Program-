#include<stdio.h>
void main()
{
int n,rem,freq[10]={0};
printf("enter a number");
scanf("%d",&n);
while(n!=0)
{
rem=n%10;
freq[rem]++;
n=n/10;
}
printf("digit frequency\n");
for(int i=0;i<10;i++)
if(freq[i]>0)
printf("%d appears %d times\n",i,freq[i]);
}
