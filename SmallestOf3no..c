#include<stdio.h>
int main()
{
	int a;
	int b;
	int c;
	printf("Enter value of a:");
	scanf("%d",&a);
	printf("Enter value of b:");
	scanf("%d",&b);
	printf("Enter value of c:");
	scanf("%d",&c);
	
	if(a<=b&&a<=c)
	{
		printf("Smallest:%d\n",a);
	}
	else if(b<=a&&b<=c)
	{
		printf("Smallest:%d\n",b);
	}
	else
	{
		printf("Smallest:%d\n",c);
	}

}
