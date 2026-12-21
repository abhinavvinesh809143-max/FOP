#include<stdio.h>
int sum_of_3digit(int);
int big(int);
int is_odd(int);
int main(){
	int x,sum,s,n;
	printf("Enter a 3-digi no. :");
	scanf("%d",&x);
	sum=sum_of_3digit(x);
	printf("\nsum=%d",sum);
	s=big(x);
	printf("\nbiggest=%d",s);
	n=is_odd(x);
	printf(n==1?"\nodd":"\neven");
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
int is_odd(int a){
	return a&0x01;
}
