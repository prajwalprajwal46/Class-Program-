#include<stdio.h>
void main()
{
int a[50],n,i,j;
printf("enter number of elements");
scanf("%d",&n);
printf("enter the elements");
for (i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("duplicate elements are\n");
for (i=0;i<n;i++)
{
for (j=i+1;j<n;j++)
{
if (a[i]==a[j])
{
printf("%d ",a[i]);
break;
}
}
}
}
