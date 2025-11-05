// matrix trace //
#include<stdio.h>
int main()
{
	int r1,c1,a[100][100],i,j,s=0;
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
	for(i=0;i<r1;i++)    
	{
		for(j=0;j<c1;j++)
		{
			if(i==j)
			{
		     s=s+a[i][j];
		    }
		}
	}
	printf("The trace of matrix is : %d ",s);
	return 0;
}
