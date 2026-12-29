#include<stdio.h>
int main()
{
	int a;
	int b;
	printf("Enter value of a:");
	scanf("%d",&a);
	printf("Enter value of b:");
	scanf("%d",&b);
	
	if(a>b)
	{
		printf("Greatest:%d\n",a);
	}
	else if(b>a)
	{
		printf("Greatest:%d\n",b);
	}
	else
	{
		printf("Both are equal:%d\n",a);
	}
	
}
