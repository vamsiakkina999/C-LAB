#include<stdio.h>
int main()
{
	char u[100],l[100];
	int i=0;
	scanf("%s",&u);
	while(u[i]!='\0')
	{
		l[i]=u[i]+32;
		i++;
	}
	printf("%s",l);
	
}
