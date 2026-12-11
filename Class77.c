#include<stdio.h>
void main()
{
char str[100];
int i,up=0,low=0;
printf("enter a string");
scanf("%s",str);
for(i=0;str[i]!='\0';i++)
{
if(str[i]>='A' && str[i]<='Z')
up++;
else if(str[i]>='a' && str[i]<='z')
low++;
}
printf("uppercase letters = %d\n",up);
printf("lowercase letters = %d",low);
}
