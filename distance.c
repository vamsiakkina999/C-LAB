// DISTANCE TRAVELLED BY AN OBJECT //
#include<stdio.h>
int main ()
{
	int speed,time,distance;
	printf("ENTER SPEED IN KMS : ");
	scanf("%d",&speed);
	printf("\nENTER TIME IN HOURS :");
	scanf("%d",&time);
	distance=speed*time;
	printf("\nTHE DISTANCE IS : %d",distance);
	return 0;
}
