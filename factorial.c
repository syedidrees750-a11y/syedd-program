//program in c to find factorial of a number
#include<stdio.h>
int main()
{
	int n,i,factorial;
	factorial=1;
	printf("enter the number");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		factorial=factorial*i;
	}
	printf("factorial of %d=%d",n,factorial);
	return 0;
}
