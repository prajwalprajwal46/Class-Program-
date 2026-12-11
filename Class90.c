#include<stdio.h>
void main()
{
int a[10][10],n,i,j,flag=1;
printf("enter order of matrix");
scanf("%d",&n);
printf("enter the matrix\n");
for (i=0;i<n;i++)
{
for (j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
for (i=0;i<n;i++)
{
for (j=0;j<n;j++)
{
if (i==j&&a[i][j]!=1)
{
flag=0;
}
else if (i!=j&&a[i][j]!=0)
{
flag=0;
}
}
}
if (flag==1)
{
printf("it is an identity matrix");
}
else
{
printf("it is not an identity matrix");
}
}
