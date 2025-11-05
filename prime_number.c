// prime number //
#include<stdio.h>
int main()
{
	int i,n,flag=0;
	printf("Enter n value : ");
	scanf("%d",&n);
	
	for(i=2;i<n;i++)
	{
		if(n%i==0)
		{
		flag++;
		break;
		}
	}
  if(flag==0)
 {
   printf("%d is a prime number",n);
}
else
{
	printf("Not a prime number");
}

   return 0;
}
