#include<stdio.h>
void main()
{
int m[5],i,total=0;
float per;
printf("enter marks of 5 subjects");
for (i=0;i<5;i++)
{
scanf("%d",&m[i]);
total=total+m[i];
}
per=total/5.0;
printf("total=%d percentage=%f\n",total,per);
if (per>=40)
{
if (per>=60)
{
printf("first division");
}
else if (per>=50)
{
printf("second division");
}
else
{
printf("third division");
}
}
else
{
printf("fail");
}
}
