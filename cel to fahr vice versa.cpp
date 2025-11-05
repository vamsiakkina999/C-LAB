// celsius to fahrenheit and fahrenheit to celsius program //
#include<stdio.h>
int main()
{
float celsius,fahrenheit;
printf("ENTER TEMPERATURE VALUE IN CELSIUS :");
scanf("%f",&celsius);
fahrenheit=(celsius*9/5)+32;
printf("THE TEMPERATURE VALUE IN FAHRENHEIT IS :%.2f\n",fahrenheit);
printf("\nENTER TEMPERATURE VALUE IN FAHRENHEIT :");
scanf("%f",&fahrenheit);
celsius=(fahrenheit-32)*5/9;
printf("\nTHE TEMPERATURE VALUE IN CELSIUS :%.2f",celsius);
return 0;
}
