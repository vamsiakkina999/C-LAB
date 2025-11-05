#include<stdio.h>
int main()
{
	int n,fact;
	printf("Enter a number : ");
	scanf("%d",&n);
	fact=factorial(n);
	printf("%d",fact);
}
factorial(int n)
{
	if(n>1)
	{
		return n*factorial(n-1);
	} 
	else
	{
		return 1;
	}
}
