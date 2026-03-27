#include<stdio.h>
void main()
{
	int pcm , cet;
	printf("\nEnter PCM and CET score : ");
	scanf("%d %d",&pcm,&cet);
	
	if(pcm>=180)
	{
		if(cet>=150)
		{
			printf("\nEligible for BE");
		}
		else
		{
			printf("\nNot Eligible for BE");
		}
	}
	else
	{
		printf("\nTry for next year ...");
	}
}
