#include<stdio.h>
int main()
{
int a[15],n,i,sum=0;
printf("enter the number of elements\n");
scanf("%d",&n);
for (i=0;i<n;i++)
{
sum=sum+i;
}
printf("sum %d",sum);
return 0;
}
