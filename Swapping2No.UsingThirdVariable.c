#include<stdio.h>
int main()
{
	int a;
	int b;
	int c;
	
	printf("\nEnter value of a:");
	scanf("%d",&a);
	printf("\nEnter value of b:");
	scanf("%d",&b);
	
	c=a;
	a=b;
	b=c;
	
	printf("\nAfter Swapping:%d",c);
	
}
