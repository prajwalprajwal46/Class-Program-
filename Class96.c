#include<stdio.h>
struct employee
{
char name[20];
int id;
float basic,hra,da,gross;
};
void main()
{
struct employee e;
printf("enter name, id and basic salary");
scanf("%s%d%f",e.name,&e.id,&e.basic);
e.hra=0.2*e.basic;
e.da=0.1*e.basic;
e.gross=e.basic+e.hra+e.da;
printf("name=%s id=%d\n",e.name,e.id);
printf("hra=%f da=%f gross salary=%f",e.hra,e.da,e.gross);
}
