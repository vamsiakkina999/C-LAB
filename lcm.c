#include <stdio.h>
int main()
{
	int a,b,l;
	printf("Enter any two numbers : ");
	scanf("%d%d",&a,&b);
	for(l=1;l<=(a*b);l++)
	{
		if(l%a==0 && l%b==0)
		{
			break;
		}
	}
	printf("LCM of %d and %d is : %d ",a,b,l);
	return 0;
}
