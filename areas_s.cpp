// Areas of circle,square,rectangle,triangle //
#include<stdio.h>
int main()
{
	float r,s,l,b,h,result;
	printf("/Areas of circle,square,rectangle,triangle/");
	printf("\nEnter radius of the circle :");
	scanf("%f",&r);
	result=3.14*r*r;
	printf("\nThe area of circle is :%.2f",result);
	printf("\nEnter side of the square :");
	scanf("%f",&s);
	result=s*s;
	printf("\nThe area of square is :%.2f",result);
	printf("\nEnter length and breadth of a rectangle :");
	scanf("%f%f",&l,&b);
	result=l*b;
	printf("\nThe area of rectangle is :%.2f",result);
	printf("\nEnter base and height of a triangle :");
	scanf("%f%f",&b,&h);
	result=(b*h)/2;
	printf("\nThe area of triangle is :%.2f",result);
	return 0;
}
