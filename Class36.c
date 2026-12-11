#include<stdio.h>
void main()
{
int a[10][10],b[10][10],c[10][10],i,j,m,n,p,q;
printf("enter the order of matrix a");
scanf("%d%d",&p,&q);





printf("enter the elements for the matrix a");
for (i=0; i<p; i++)
{
for (j=0; j<q; j++)
{
scanf("%d",&a[i][j]);
}
}



printf("enter the order of matrix b");
scanf("%d%d",&m,&n);
printf("enter the elements for the matrix b");
for (i=0; i<m; i++)
{
for (j=0; j<n; j++)
{
scanf("%d",&b[i][j]);
}
}



printf("adittion");
for (i=0; i<p; i++)
{
for (j=0; j<m; j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}


printf("the result is");
for (i=0; i<p; i++)
{
for (j=0; j<m; j++)
{
printf("%d",c[i][j]);
}
}


}
