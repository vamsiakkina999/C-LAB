#include<stdio.h>
#include<string.h>
int main()
{
	char str[1000][1000],temp[1000];
	int n,i,j;
	printf("Enter no of strings : ");
	scanf("%d",&n);
	printf("Enter strings : ");
	for(i=0;i<n;i++)
	{
        scanf("%s",&str[i]);
    }
	for(i=0;i<n;i++)
	{
		for(j=i;j<n-1-i;j++)
		{
			if(strcmp(str[j],str[j+1])>0)
			{
				strcpy(temp,str[j]);
				strcpy(str[j],str[j+1]);
				strcpy(str[j+1],temp);
			}
		}
	}
	for(i=0;i<n;i++)
	{
	  printf("%s\n",str[i]);
	}
	
}
