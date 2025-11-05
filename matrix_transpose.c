// matrix transpose//
#include<stdio.h>
int main()
{
	int r1,c1,a[100][100],i,j;
	printf("Enter row and column size : ");
	scanf("%d%d",&r1,&c1);
	printf("Enter the a elements : ");
	for(i=0;i<r1;i++)    
	{
		for(j=0;j<c1;j++)
		{
			scanf("%d",&a[i][j]);
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("The matrix transpose is : \n");
	for(i=0;i<r1;i++)    
	{
		for(j=0;j<c1;j++)
		{
			printf("%d ",a[j][i]);
		}
		printf("\n");
	}
	return 0;
}
