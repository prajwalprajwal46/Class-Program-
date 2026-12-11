#include<stdio.h>
union data
{
int i;
float f;
char c;
};
void main()
{
union data d;
printf("size of union is %d\n",sizeof(d));
d.i=65;
printf("integer value is %d\n",d.i);
d.f=3.5;
printf("float value is %f\n",d.f);
d.c='A';
printf("character value is %c",d.c);
}
