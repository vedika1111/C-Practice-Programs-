#include<stdio.h>
void main()
{
	int n = 121 ;
	//int num ;
	int rev = 0;
	int rem;
	while(n!=0)
	{
		rem = n % 10;
		rev = rev * 10 + rem;
		n = n /10;
	}
	
	printf("\n Reverse of number : %d ",rev);
}
