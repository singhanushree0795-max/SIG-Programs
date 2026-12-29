#include<stdio.h>
int main()
{
	float Celcius;
	float Fahrenheit;
	
	printf("Enter temperature in Celcius:");
	scanf("%f",&Celcius);
	
	Fahrenheit = (Celcius*9.0f/5.0f)+32.0f;
	
	printf("Fahrenheit: %.2f\n",Fahrenheit);
	
	return 0;
	
}
