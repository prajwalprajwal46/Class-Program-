#include<stdio.h>
void swap_val(int x, int y)
{
int temp;
temp=x;
x=y;
y=temp;

printf("bed numbers after swapping using call by value");
printf("bed1=%d\t,bed2=%d\n",x,y);
}
void swap_ref(int*x,int*y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{
int x,y;
printf("enter the bed numbers of the two patients");
scanf("%d%d",&x,&y);
printf("original patient bed assignment");
printf("bed1=%d\t,bed2=%d\n",x,y);
printf("\ndemonstrating call by value\n");
swap_val(x,y);
printf("demonstrating call by reference");
swap_ref(&x,&y);
printf("bed numbers after swapping using call by reference");
printf("bed1=%d\t,bed2=%d\n",x,y);
}
