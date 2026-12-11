#include<stdio.h>
void main()
{
int a[50],n,i,large,second;
printf("enter size");
scanf("%d",&n);
printf("enter elements");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
large=second=a[0];
for(i=1;i<n;i++)
{
if(a[i]>large)
{
second=large;
large=a[i];
}
else if(a[i]>second && a[i]!=large)
second=a[i];
}
printf("second largest = %d",second);
}
