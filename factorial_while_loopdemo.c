#include<stdio.h>
void main()
{
	int fact = 1;
	int i=1;
	while(i<=5)
	{
		fact = fact*i;
		
		i++;
	}
	printf("\n Factorial of 5 : %d",fact);
}
