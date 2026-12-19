#include<stdio.h>
void main()
{
int n,ori,rem,rev=0;
printf("\n enter a number");
scanf("%d",&n);
ori=n;
while(n!=0)
{
rem=n%10;
rev=rev*10+rem;
n/=10;
}
if(ori==rev)
printf("\n the given number is palindrome");
else
printf("\n the given number is not a palindrome");
}