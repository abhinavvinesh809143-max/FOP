#include<stdio.h>
int sum_of_3digit(int);
int main(){
	int x,sum;
	printf("Enter a 3-digi no. :");
	scanf("%d",&x);
	sum=sum_of_3digit(x);
	printf("sum=%d",sum);
	return 0;
}
int sum_of_3digit(int a)
{
	int d1,d2,d3,s;
	d3=a%10;
	a=a/10;
	d2=a%10;
	d1=a/10;
	s=d1+d2+d3;
	return s;
}
