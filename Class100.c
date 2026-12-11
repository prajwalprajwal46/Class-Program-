#include<stdio.h>
struct student
{
char name[20];
int roll;
float marks;
};
void main()
{
struct student s[20],temp;
int n=0,ch,i,j,r,found;
float sum;
do
{
printf("\n1.add 2.display 3.search 4.topper 5.average 6.sort 7.exit\nenter your choice");
scanf("%d",&ch);
if ((n==0&&ch>=2&&ch<=6)||(n==20&&ch==1))
{
printf("no records yet or record is full");
continue;
}
switch (ch)
{
case 1: printf("enter name, roll number and marks");
scanf("%s%d%f",s[n].name,&s[n].roll,&s[n].marks);
n++;
printf("student added");
break;
case 2: printf("name\troll\tmarks\n");
for (i=0;i<n;i++)
{
printf("%s\t%d\t%.2f\n",s[i].name,s[i].roll,s[i].marks);
}
break;
case 3: printf("enter roll number to search");
scanf("%d",&r);
found=0;
for (i=0;i<n;i++)
{
if (s[i].roll==r)
{
printf("found: %s %.2f",s[i].name,s[i].marks);
found=1;
}
}
if (found==0)
{
printf("student not found");
}
break;
case 4: j=0;
for (i=1;i<n;i++)
{
if (s[i].marks>s[j].marks)
{
j=i;
}
}
printf("topper is %s with %.2f marks",s[j].name,s[j].marks);
break;
case 5: sum=0;
for (i=0;i<n;i++)
{
sum=sum+s[i].marks;
}
printf("class average is %.2f",sum/n);
break;
case 6: for (i=0;i<n-1;i++)
{
for (j=0;j<n-i-1;j++)
{
if (s[j].marks<s[j+1].marks)
{
temp=s[j];
s[j]=s[j+1];
s[j+1]=temp;
}
}
}
printf("sorted by marks (high to low)");
break;
case 7: printf("thank you");
break;
default: printf("invalid choice");
}
}
while (ch!=7);
}
