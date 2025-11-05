//Total and average of marks of five subjects//
#include<stdio.h>
int main()
{
	int a,b,c,d,e,total;
	float average;
	printf("/Total and average of marks of five subjects/");
	printf("\nEnter marks of any five subjects out of fifty :");
	scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
	total=a+b+c+d+e;
	printf("\nThe total marks of five subjects is :%d",total);
	average=total/5;
	printf("\nThe average of marks of five subjects is :%.2f",average);
	return 0;
}
