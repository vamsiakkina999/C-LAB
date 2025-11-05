#include<stdio.h>
int main()
{
	int a[100],n,i,p,v;
	printf("Enter size of array : ");
	scanf("%d",&n);
	printf("Enter elements one by one : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
    }
    printf("Enter the position to insert : ");
    scanf("%d",&p);
    printf("Enter the element to insert : ");
    scanf("%d",&v);
    for(i=n-1;i>=p-1;i--)
    {
    	a[i+1]=a[i];
	}
	a[p-1]=v;
	printf("The resultant array is : ");
	for(i=0;i<=n;i++)
	{
		printf("%d ",a[i]);
	}
	return 0;
}
