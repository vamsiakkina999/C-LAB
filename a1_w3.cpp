#include<stdio.h>
int main ()
{
	int a,b,c,d,result;
	printf(" ENTER ANY FOUR VALUES : ");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	result= a/b*c-b+a*d/3;
	printf(" THE RESULT IS :a=%d,b=%d,c=%d,d=%d,result=%d",a,b,c,d,result);
	return 0;
}

