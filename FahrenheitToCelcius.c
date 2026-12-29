#include<stdio.h>
int main()
{
	float fahrenheit;
	float celcius;
	
	printf("Enter temperature in Fahrenheit:");
	scanf("%f",&fahrenheit);
	
	celcius = (fahrenheit-32.0f)*5.0f/9.0f;
	
	printf("Celcius:%.2f\n",celcius);
	
	return 0;
}
