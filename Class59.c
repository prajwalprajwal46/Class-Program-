#include<stdio.h>
#include<string.h>
void main()
{
char fname[1000],initial[1000],name[1000];
int i=0,j=0,len,lim;
printf("enter the first name\n");
scanf("%s",fname);
printf("enter the initial\n");
scanf("%s",initial);
printf("enter the limit\n");
scanf("%d",&lim);


while(fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
fname[i]=' ';
i++;


while(initial[j]!='\0')
{
name[i]=initial[j];
j++;
i++;
}
name[i]='\0';


while(name[len]!='\0')
{
len++;
}
printf("combined name:%s",name);
printf("the length of name:%d",len);
if(len<=lim)
printf("name fits to the wrist band");
else
printf("doesn't fits");
}
