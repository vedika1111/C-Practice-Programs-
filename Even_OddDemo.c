#include<stdio.h>
void main()
{
	int num ;
	printf("\nEnter the number : ");
	scanf("%d",&num);
	if(num%2==0)
	{
		printf("Number %d is even ",num);
	}
	else
	{
		printf("Number %d is odd ",num);
	}
}
