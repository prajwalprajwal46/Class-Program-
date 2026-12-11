#include<stdio.h>
void main()
{
int a[10][10],r,c,i,j,sum;
printf("enter rows and columns");
scanf("%d%d",&r,&c);
printf("enter the matrix\n");
for (i=0;i<r;i++)
{
for (j=0;j<c;j++)
{
scanf("%d",&a[i][j]);
}
}
for (i=0;i<r;i++)
{
sum=0;
for (j=0;j<c;j++)
{
sum=sum+a[i][j];
}
printf("sum of row %d is %d\n",i+1,sum);
}
for (j=0;j<c;j++)
{
sum=0;
for (i=0;i<r;i++)
{
sum=sum+a[i][j];
}
printf("sum of column %d is %d\n",j+1,sum);
}
}
