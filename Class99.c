#include<stdio.h>
#include<string.h>
void main()
{
char names[10][20],temp[20];
int n,i,j;
printf("enter number of names");
scanf("%d",&n);
printf("enter the names\n");
for (i=0;i<n;i++)
{
scanf("%s",names[i]);
}
for (i=0;i<n-1;i++)
{
for (j=i+1;j<n;j++)
{
if (strcmp(names[i],names[j])>0)
{
strcpy(temp,names[i]);
strcpy(names[i],names[j]);
strcpy(names[j],temp);
}
}
}
printf("names in alphabetical order\n");
for (i=0;i<n;i++)
{
printf("%s\n",names[i]);
}
}
