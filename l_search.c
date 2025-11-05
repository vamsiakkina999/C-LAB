// Linear search //
#include<stdio.h>
int main()
{
	int i,key,a[10],n;
	printf("Enter size of array : ");
	scanf("%d",&n);
	printf("\nEnter the elements one by one : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
	printf("Elements are : %d\n",a[i]);
    }
    printf("Enter search key : ");
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
    	if(key==a[i])
    	{
    		printf("Element found at : %d ",i);	
		}		
	}		
}
