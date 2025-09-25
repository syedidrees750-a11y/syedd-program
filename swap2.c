//program in c to swap two numbers without using a third variable
#include<stdio.h>
int main()
{
	int x,y;
	//input the two numbers
	printf("enter two numbers \t");
	scanf("%d %d",&x,&y);
	printf("numbers before swapping are %d and %d \n",x,y);
	//swapping
	x=x+y;
	y=x-y;
	x=x-y;
	printf("numbers after swapping are %d and %d  \n",x,y);
	return 0;
}
