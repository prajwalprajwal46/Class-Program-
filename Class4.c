#include<stdio.h>
#include<string.h>
void main()
{
  char name[50][50],temp[50];
int n,i,j;
printf("enter the number of students");
scanf("%d",&n);
printf("enter the students name");
for(i=0;i<n;i++)
{
scanf("%s",name[i]);
