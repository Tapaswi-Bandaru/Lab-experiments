#include<stdio.h>
int sum(int);
int main()
{
int n;
printf("\nEnter the n value:");
scanf("%d",&n);
printf("sum of digits=%d",sum(n));
return 0;
}
int sum(int x)
{
if(x==1)
return 1;
else
return x+sum(x-1);
}


















    