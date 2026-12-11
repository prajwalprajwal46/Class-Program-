#include<stdio.h>
void main()
{
int low,high,i,j,flag;
printf("enter lower and upper limit");
scanf("%d%d",&low,&high);
printf("prime numbers between %d and %d are\n",low,high);
for(i=low;i<=high;i++)
{
if(i<=1) continue;
flag=1;
for(j=2;j<=i/2;j++)
{
if(i%j==0)
{
flag=0;
break;
}
}
if(flag==1)
printf("%d\t",i);
}
}
