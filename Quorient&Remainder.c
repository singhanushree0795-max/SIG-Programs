#include<stdio.h>
int main()
{
	int dividend;
	int divisor;
	int quotient;
	int remainder;
	
	printf("\nEnter a value of dividend:");
	scanf("%d",&dividend);
	printf("\nValue of dividend is:%d",dividend);
	
	printf("\nEnter a value of divisor:");
	scanf("%d",&divisor);
	printf("\nValue of divisor is:%d",divisor);
	
	if(divisor==0)
	{
		printf("\nError:Division by zero");
		return 1;
	}
	
	quotient=dividend/divisor;
	remainder=dividend%divisor;
	
	printf("\nValue of quotient is:%d",quotient);
	printf("\nValue of remainder is:%d",remainder);
	
	return 0;
	
	
	
	
}



