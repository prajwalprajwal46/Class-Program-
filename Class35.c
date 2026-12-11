#include<stdio.h>
void main()
{
int a[10],i,n;
printf("enter the number of element");
scanf("%d",&n);
printf("enter the array elements");
for (i=0; i<n;i++)
{
scanf("%d",&a[i]);
}
printf("the array element are");
for (i=0; i<n; i++)
{
printf("%d\n",a[i]);
}
}
