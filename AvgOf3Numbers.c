#include<stdio.h>
int main()
{
	int a;
	int b;
	int c;
	int average;
	
	printf("Enter value of a:");
	scanf("%d",&a);
	
	printf("Enter value of b:");
	scanf("%d",&b);
	
	printf("Enter value of c:");
	scanf("%d",&c);
	
	average = (a+b+c)/3.0;
	
	printf("Average of three numbers:%d",average);
	
	return 0;
	

}
