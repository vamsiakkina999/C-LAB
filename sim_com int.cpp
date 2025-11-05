// SIMPLE INTEREST AND COMPOUND INTEREST //
#include<stdio.h>
#include<math.h>
int main()
{
	float principle,time,rateofinterest,simpleinterest,amount,compoundinterest;
	printf("ENTER PRINCIPLE AMOUNT IN RUPEES :");
	scanf("%f",&principle);
	printf("\nENTER TIME IN YEARS :");
	scanf("%f",&time);
	printf("\nENTER RATE OF INTEREST :");
	scanf("%f",&rateofinterest);
	simpleinterest=(principle*time*rateofinterest)/100;
	printf("\n\nTHE SIMPLE INTEREST IS :%.2f",simpleinterest);
	amount=simpleinterest+principle;
	printf("\n\nTHE AMOUNT IS :%.2f",amount);
	amount=principle*pow(1+rateofinterest/100,time);
	printf("\n\nTHE COMPOUND INTEREST IS :%.2f",amount-principle);
	printf("\n\nTHE AMOUNT IS :%.2f",amount);
	return 0; 
}
