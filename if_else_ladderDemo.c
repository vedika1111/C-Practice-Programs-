//if-else ladder 
#include<stdio.h>
void main()
{
	int marks ;
	printf("\n Enter your marks :  ");
	scanf("%d",&marks);
	if(marks>=70)
	{
		printf("\nFirst class ");
	}
	else if(marks>=60 && marks<70)
	{
		printf("\nSecond class ");
	}
	else if(marks>=35 && marks<50)
	{
		printf("\nThird class ");	
	}
	else
	{
		printf("\nFail !!!");
	}
}
