// simple if //
#include<stdio.h>
main()
{
	int a,b,c;
	printf("/Maximum of three numbers/");
	printf("\nEnter any three numbers (a,b,c):");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b && a>c)
	{
		printf("a is big");
	}
	if(b>a && b>c)
	{
		printf("b is big");
	}
	if(c>a && c>b)
	{
		printf("c is big");
	}
	if(a==b && a==c && b==a && b==c && c==a && c==b)
	{
		printf("all are equal");
	}
	return 0;
}
