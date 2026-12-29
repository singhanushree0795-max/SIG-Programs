#include<stdio.h>
int main()
{
	int total_days;
	int years;
	int months;
	int days;
	
	printf("Enter total number of Days:");
	scanf("%d",&total_days);
	
	years = total_days / 365;
	
	printf("Years:%d\n",years);
	
	months = total_days / 30;
	
	printf("Months:%d\n",months);
	printf("Days:%d\n",days);
	
	return 0;
}
