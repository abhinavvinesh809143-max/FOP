#include <stdio.h>
int big(int a)
{
	int d1,d2,d3,b;
	d3=a%10;
	a=a/10;
	d2=a%10;
	d1=a/10;
	b=(d1>d2&&d1>d3)?d1:(d2>d3?d2:d3);
	return b;
	
}
int main()
{
	int x,s;
	printf("Enter a 3 digit no:");
	scanf("%d",&x);
	s=big(x);
	printf("biggest=%d\n",s);
	return 0;
	
}
