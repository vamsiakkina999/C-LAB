#include<stdio.h>
int main ()  
{
	int i,j;
	printf(" ENTER ANY VALUE :");
	scanf("%d",&i);
	j=(i++)+(++i);
	printf("RESULT IS :%d",j);
	return 0;
}
