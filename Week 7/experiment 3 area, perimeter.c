#include<stdio.h>
#include<math.h>
#define PI 3.14
#define AREA(r)(PI*r*r)
#define PERIMETER(l,b)(2*(l+b))
void main()
{
float radius,length,breadth;
printf("\nEnter the radius of circle:");
scanf("%f",&radius);
printf("\nEnter the length of rectangle:");
scanf("%f",&length);
printf("\nEnter the breadth of rectangle:");
scanf("%f",&breadth);
printf("\n Area of circle=%.2f",AREA(radius));
printf("\n Perimeter of rectangle=%.2f",PERIMETER(length,breadth));
}