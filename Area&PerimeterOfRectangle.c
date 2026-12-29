#include<stdio.h>
int main()
{
	int length;
	int breadth;
	int AreaOfRectangle;
	int PerimeterOfRectangle;
	
	printf("\nEnter value of length:");
	scanf("%d",&length);
	printf("\nEnter value of breadth:");
	scanf("%d",&breadth);
	
	AreaOfRectangle = length*breadth;
	PerimeterOfRectangle = 2*(length+breadth);
	
	printf("\nArea of Rectangle is %d",AreaOfRectangle);
	printf("\nPerimeter of Rectangle is %d",PerimeterOfRectangle);
	
}
