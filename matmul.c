// Matrix multiplication //
#include<stdio.h>
int main()
{
	int r1,c1,r2,c2,k;
	printf("Enter number of rows and columns in 'A' matrix : ");
	scanf("%d%d",&r1,&c1);
	printf("Enter number of rows and columns in 'B' matrix : ");
	scanf("%d%d",&r2,&c2);
	if(c1==r2)
	{
		int i,j,a[r1][c1],b[r2][c2],c[r1][c2];
	printf("Enter the 'A' elements : ");
	for(i=0;i<r1;i++)    
	{
		for(j=0;j<c1;j++)
		{
			scanf("%d",&a[i][j]);
			printf("%d ",a[i][j]);
		}
		printf("\n");
	}
	printf("Enter the 'B' elements : ");
	for(i=0;i<r2;i++)     
	{
		for(j=0;j<c2;j++)
		{
			scanf("%d",&b[i][j]);
			printf("%d ",b[i][j]);
		}
		printf("\n");
	}
		for(i=0;i<r1;i++)
	{
		for(j=0;j<c2;j++)
		{
			c[i][j]=0;
			for(k=0;k<c1;k++)
			{
		      c[i][j]=c[i][j]+a[i][k]*b[k][j];
		    }
		}
	}
	
	printf("The multiplication is:\n");
		for(i=0;i<r1;i++)
	{
		for(j=0;j<c2;j++)
		{
			printf("%d ",c[i][j]);
		}
		printf("\n");
	}
}
else
{
	printf("Matrix multiplication is not possible");
	printf("\nSince the number of columns of 'A' is not equal to number of rows of 'B'");
}
	return 0;
	
}
