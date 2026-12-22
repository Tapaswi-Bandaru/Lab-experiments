#include<stdio.h>
int maximum(int a,int b,int c);
int minimum(int a,int b,int c);
int main()
{
int a,b,c,max,min;
printf("Enter a,b,c values:");
scanf("%d%d%d",&a,&b,&c);
max=maximum(a,b,c);
min=minimum(a,b,c);
printf("Maximum number=%d\n",max);
printf("Minimum number=%d\n",min);
return 0;
}
int maximum(int a,int b,int c)
{
if(a>=b && a>=c)
return a;
else if(b>=a && b>=c)
return b;
else 
return c;
}
int minimum(int a,int b,int c)
{
if(a<=b && a<=c)
return a;
else if(b<=a && b<=c)
return b;
else 
return c;
}


























    