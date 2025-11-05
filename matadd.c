#include<stdio.h>
int main()
{
	int a[3][3],b[3][3],c[3][3],r,d,i,j;
	printf("Enter row and column size : ");
	scanf("%d%d",&r,&d);
	printf("Enter the a elements : ");
	for(i=0;i<r;i++)    // column //
	{
		for(j=0;j<d;j++)
		{
			scanf("%d",&a[i][j]);
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("Enter the b elements : ");
	for(i=0;i<r;i++)     // row //
	{
		for(j=0;j<d;j++)
		{
			scanf("%d",&b[i][j]);
			printf("%d ",b[i][j]);
		}
		printf("\n");
	}
		for(i=0;i<r;i++)
	{
		for(j=0;j<d;j++)
		{
			c[i][j]=a[i][j]+b[i][j];
		}
	}
	printf("The addition is:\n");
		for(i=0;i<r;i++)
	{
		for(j=0;j<d;j++)
		{
			printf("%d ",c[i][j]);
		}
		printf("\n");
	}
	return 0;
	
}
