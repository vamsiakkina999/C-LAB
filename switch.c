// switch case //
#include<stdio.h>
int main()
{
	int rating;
	printf("Enter your rating :");
	scanf("%d",&rating);
	switch(rating)
	{
		case 1:printf("Bad");
		break;
		case 2:printf("Average");
		break;
		case 3:printf("Good");
		break;
		case 4:printf("Better");
		break;
		case 5:printf("Excellent");
		
		default:
			printf("Invalid number");
			break;
		
	}
	return 0;
}
