#include<stdio.h>
int main()
{
	FILE *ptr1,*ptr2;
	char ch;
	ptr1=fopen("vamsi1.txt","r");
	ptr2=fopen("vamsi2.txt","w");
	ch=fgetc(ptr1);
	while(ch!=EOF)
	{
		fputc(ch,ptr2);
		ch=fgetc(ptr1);
	}
	fclose(ptr1);
	fclose(ptr2);
	
}
