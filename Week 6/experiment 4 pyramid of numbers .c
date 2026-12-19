#include<stdio.h>
void main()
{
int i,j,n=1,rows;
printf("\n enter number of rows");
scanf("%d",&rows);
for(i=1;i<=rows;i++)
{
for(j=1;j<=rows-i;j++)
{
printf(" ");
}
for(j=1;j<=i;j++)
{
printf("%d ",n);
n++;
}
printf("\n");
}
}