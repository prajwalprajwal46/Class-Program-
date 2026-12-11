#include<stdio.h>
void main()
{
int a[50],n,i,pos,x;
printf("enter number of elements");
scanf("%d",&n);
printf("enter the elements");
for (i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter position and element to insert");
scanf("%d%d",&pos,&x);
for (i=n-1;i>=pos-1;i--)
{
a[i+1]=a[i];
}
a[pos-1]=x;
n++;
printf("array after insertion\n");
for (i=0;i<n;i++)
{
printf("%d ",a[i]);
}
}
