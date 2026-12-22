#include<stdio.h>
int fact(int n);
void main()
{
int n,result;
printf("enter n value");
scanf("%d",&n);
result=fact(n);
printf("%d",result);
}
int fact(int n)
{
int i,fact=1;
for(i=1;i<=n;i++)
{
fact = fact * i;
}
return fact;
}

