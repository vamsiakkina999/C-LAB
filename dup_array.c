#include<stdio.h>
int main()
{
	int a[100],b[100],n,i,j,c=0;
	printf("Enter size of array : ");
	scanf("%d",&n);
	printf("Enter elements one by one : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
    }
    for(i=0;i<n;i++)
    {
    	for(j=0;j<c;j++)
    	{
    		if(a[i]==b[j])
    		{
    				break;
			}
		}
		if(j==c)
		{
			b[c]=a[i];
			c++;
		}
	}
	printf("The array values after removing duplicate values is : ");
	for(i=0;i<c;i++)
	{
		printf("%d ",b[i]);
	}
	return 0;
}
