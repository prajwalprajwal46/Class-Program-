#include<stdio.h>
int sub(int a,int b);
void main()
{
    int a,b,x;
    printf("Enter a and b\n");
    scanf("%d%d",&a,&b);
    x=sub(a,b);
    printf("Substraction=%d\n",x);
}
int sub(int a,int b)
{
    int x;
    x=a-b;
    return x;
}


