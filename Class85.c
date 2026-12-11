#include<stdio.h>
void main()
{
char s1[100],s2[50];
int i=0,j=0;
printf("enter first string");
scanf("%s",s1);
printf("enter second string");
scanf("%s",s2);
while (s1[i]!='\0')
{
i++;
}
while (s2[j]!='\0')
{
s1[i]=s2[j];
i++;
j++;
}
s1[i]='\0';
printf("concatenated string is %s",s1);
}
