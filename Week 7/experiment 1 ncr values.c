#include<stdio.h>
int fact(int);
int ncr(int n,int r);
void main()
{
int n,r,result;
printf("enter n,r values");
scanf("%d %d",&n,&r);
result=ncr(n,r);
printf("ncr=%d",result);
}
int fact(int n)
{
int i,fact=1;
for(i=1;i<=n;i++)
{
fact=fact*i;
return fact;
}
}
int ncr(int n,int r)
{
return fact(n)/(fact(n-r))*fact(r);
}



    