#include<stdio.h>
void main()
{
	int a = 2 , b = 3;
	printf("\n a = %d and b =  %d before swapping  ",a , b);
	int temp = a;
	a=b;
	b= temp;
	printf("\n a = %d and b =  %d using third variable !!! " ,a , b);
	
	
	int c = 4 , d = 5 ;
	printf("\n c = %d and d =  %d before swapping  ",c , d);
	c= c + d;
	d= c - d;
    c= c - d;
	printf("\n c = %d and d = %d using addition , subtraction !!! ",c ,d);
	
	int e = 6 , f = 7 ;
	printf("\n e = %d and f =  %d before swapping  ",e ,f);
	e= e * f;
	f= e / f;
	e= e / f;
	printf("\n e = %d and f = %d using multiplication , division !!! ",e ,f);
	
	int g = 9 , h = 1 ;
	printf("\n g = %d and h =  %d before swapping  ",g , h);
	g= g ^ h;
	h= g ^ h;
	g= g ^ h;
	printf("\n g = %d and h = %d using XOR !!! ",g ,h);
}
