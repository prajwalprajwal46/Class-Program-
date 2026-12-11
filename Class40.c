#include<stdio.h>
void main()
{
int[50],i,n,large,small,large_index,small_index;
printf("enter the number of elements");
scanf("%d"&n);
printf("input the array element");
for(i=0;i<n;i++)
scanf("%d"&a[i]);
large=small=a[0];
for(i=0;i<n;i++)
{
if(a[i]>large)
{
large=a[i];
large_index=i;
}
if(a[i]<samll)
{
small_index=i;
}
}
printf("\nthe smallest element is %d not found \n",small,small_index);
printf("\nthe largest element is %d found at %d \n"large,large_index);
}
