#include<stdio.h>
void main()
{
int n,i,fact=1;
printf("\n enter a number");
scanf("%d",&n);
for(i=1;i<=n;i++)
fact=fact*i;
printf("\n the factorial of %d is %d",n,fact);
}