#include<stdio.h>
int main()
{
	int a=2;
	float b=2.00;
	double c=3.1234566;
	char d='s';
	printf("%d %d %d ",a,sizeof(a),&a);
	printf("\n%.2f %d %d ",b,sizeof(b),&b);
	printf("\n%lf %d %d",c,sizeof(c),&c);
	printf("\n%c %d %d ",d,sizeof(d),&d);
}
