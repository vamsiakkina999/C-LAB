// lower triangular matrix //
#include<stdio.h>
int main()
{
	int i,j,a[100][100],r,c;
	printf("Number of rows and columns : ");
	scanf("%d%d",&r,&c);
	printf("Enter the elements of matrix : ");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("The matrix is : \n");
		for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("The lower triangular matrix is : \n");
		for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
		  if(i<j)
		  {
		  	printf("0 ",a[i][j]);
		  }
		  else
		  {
		  	printf("%d ",a[i][j]);
		  }
		}
		printf("\n");
	}
	return 0;	
}
