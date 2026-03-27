#include<stdio.h>
void main()
{
	int age ;
	printf("\nEnter age of a person : ");
	scanf("%d", &age);
	if(age>=18)
	{
		printf("\n You are eligible to vote !!!");
	}
	else
	{
		printf("\n You are not eligible to vote !!!");
	}
}
