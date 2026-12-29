#include<stdio.h>
int main()
{
	int num;
	printf("Enter an integer:");
	scanf("%d",&num);
	
	int last_digit = abs(num%10);
	
	printf("Last digit:%d\n",last_digit);
	
	
}
