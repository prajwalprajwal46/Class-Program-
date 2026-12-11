#include<stdio.h>
int swap(int a, int b);
int main()
{
int x=10, y=20;
printf("before:%d%d\n",x,y);
swap(x,y);
printf("after:%d%d\n",x,y);
return 0;
}
int swap(int a, int b)
{
int temp=a;
a=b;
b=temp;
}
