#include<stdio.h>
void main()
{
	int num = 128 ;
	int original = num ;
	int rev = 0;
	int rem ;
	while(num != 0)
	{
		rem = num % 10 ;
		rev = rev * 10 + rem ;
		num = num / 10 ;
	}
	
	if(rev==original)
	{
		printf("%d is a pallindrome !!!",original);
	}
	else
	{
		printf("%d is  not a pallindrome !!!",original);
	}
}
