#include<stdio.h>
int add(int a,int b);
int sub(int a,int b);
int mul(int a,int b);
float div(int a,int b);
void main()
{
int a,b,choice;
float result;
do
{
printf("\n====Menu driven calculator====\n");
printf("1.Addition\n");
printf("2.subtraction\n");
printf("3.Multiplication\n");
printf("4.Division\n");
printf("5.Exit");
printf("\nEnter your choice:");
scanf("%d",&choice);
printf("Enter two numbers:");
scanf("%d%d",&a,&b);
switch(choice)
{
case 1:
 result=add(a,b);
 printf("Addition=%f\n",result);
 break;
 case 2:
 result=sub(a,b);
 printf("Subtraction=%f\n",result);
 break;
 case 3:
 result=mul(a,b);
 printf("Multiplication=%f\n",result);
 break;
 case 4:
 if(b!=0)
 {
 result=div(a,b);
 printf("Division=%.2f\n",result);
 }
 else
 {
 printf("Division is not allowed");
 }
 break;
 case 5:
 printf("Existing the calculator...\n");
 break;
 default:
 printf("Invalid choice!Try again\n");
 }
}
while(choice!=5);
}

int add(int x,int y)
{
return (x+y);
}
int sub(int x,int y)
{
return x-y;
}
int mul(int x,int y)
{
return x*y;
}
float div(int x,int y)
{
return x/y;
}









    