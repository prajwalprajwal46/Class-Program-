#include<stdio.h>
void main()
{
int a[50],n,i,pos;
printf("enter number of elements");
scanf("%d",&n);
printf("enter the elements");
for (i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter position to delete");
scanf("%d",&pos);
for (i=pos-1;i<n-1;i++)
{
a[i]=a[i+1];
}
n--;
printf("array after deletion\n");
for (i=0;i<n;i++)
{
printf("%d ",a[i]);
}
}
