#include<stdio.h>
int main()
{
int n,i,key,low,high,mid,flag=0;
printf("enter the size of the array");
scanf("%d",&n);
int a[n];
printf("enter %d elements is sorted order:",n);
for (i=0; i<n; i++)
{
scanf("%d",&a[i]);
}
printf("enter the element to be searched");
scanf("%d",&key);
low=0;
high=n-1;
while (low<=high)
{
mid=(low+high)/2;
if(a[mid]==key)
{
flag=1;
break;
}
else
if(key>a[mid])
low=mid+1;
else
high=mid-1;

if(flag==1)
printf("element found at position %d",mid+1);
else
printf("element not found");
return 0;
}
}
