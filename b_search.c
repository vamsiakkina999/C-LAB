#include<stdio.h>
int main()
{
	int i,first,last,middle,search,a[100],n;
	printf("Enter size of array : ");
	scanf("%d",&n);
	printf("\nEnter the elements one by one : ");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("Enter your search value  : ");
	scanf("%d",&search);
	first=0;
	last=n-1;
	
	while(first <= last)
	{   
	middle=(first+last)/2;
		if(a[middle]<search)
		{
			first = middle + 1;
		}
		else if(a[middle] == search)
		{
		printf("%d found at location %d.\n",search,middle);
		break;
		}
			else
			{
			last = middle - 1;
			middle = (first + last)/2;
		}
	}
		if(first>last)
		{
			printf("Not found ! %d isn't present in the list.\n",search);
		}
		return 0;
	}
