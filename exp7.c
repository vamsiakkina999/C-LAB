#include<stdio.h>
int main()
{
	int i,l=0;
	char a[100],t;
	scanf("%s",&a);
	for(i=0;a[i]!='\0';i++)
	{
		l++;
	}
	for(i=0;i<=l/2;i++)
	{
		t=a[i];
		a[i]=a[l-1-i];
		a[l-1-i]=t;
	}
	printf("%s",a);
	
}
