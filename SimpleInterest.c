#include<stdio.h>
int main()
{
	int p;
	int r;
	int t;
	float si;
	
	printf("\nEnter the principal amount:");
	scanf("%d",&p);
	printf("\nEnter the rate of interest:");
	scanf("%d",&r);
	printf("\nEnter the time:");
	scanf("%d",&t);
	
	si=(p*r*t)/(100*1.0);
	
	printf("\nValue of simple interest is:%f",si);
	
}
