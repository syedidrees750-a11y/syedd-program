//program in c to find weather a number is positive or negative
#include<stdio.h>
float main()
{
	int x;
	printf("enter the number \t");
	scanf("%d", &x);
	if(x>=0)
	{
		printf("%d is posiive",x);
		
	}
	if(x<0)
	{
		printf("%d is negative",x);
		
	}
	
	return 0;
}
