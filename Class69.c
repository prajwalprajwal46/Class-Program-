#include<stdio.h>
void main()
{
char s1[50],s2[50];
int i,j,temp,len1=0,len2=0;
printf("enter first string");
scanf("%s",s1);
printf("enter second string");
scanf("%s",s2);
while(s1[len1]!='\0') len1++;
while(s2[len2]!='\0') len2++;
if(len1!=len2)
{
printf("not anagram");
return;
}
for(i=0;i<len1-1;i++)
for(j=i+1;j<len1;j++)
{
if(s1[i]>s1[j])
{
temp=s1[i];
s1[i]=s1[j];
s1[j]=temp;
}
if(s2[i]>s2[j])
{
temp=s2[i];
s2[i]=s2[j];
s2[j]=temp;
}
}
for(i=0;i<len1;i++)
{
if(s1[i]!=s2[i])
{
printf("not anagram");
return;
}
}
printf("strings are anagram");
}
