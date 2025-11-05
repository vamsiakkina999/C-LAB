// calculator operations using switch case //
#include<stdio.h>
int main ()
{
	int a,b;
	char n;
    printf("Enter arithmetic operator : ");
	scanf("%c",&n);
	printf("Enter two values : ");
	scanf("%d%d",&a,&b);
	

	switch(n)
	{   
	    case '+' :printf(" Addition is : %d\n",a+b);
		break;
		case '-' :printf("Subtraction is : %d\n",a-b);
		break;
		case '*' :printf("Multiplication is : %d\n",a*b);
		break;
		case '/' :printf("Division is : %d\n",a/b);
		break;
		case '%' :printf(" Modular is : %d\n",a%b);
		break;
		default:printf("Invalid operation");
		break;
	}
	printf("Thank you");
	return 0;
}
