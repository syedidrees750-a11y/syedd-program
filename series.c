//program in c to display the series 1,2,3,...,n
#include<stdio.h>
int main ()
{
	int n,i;
	printf("enter the number of terms you wish to display in the series");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		printf(" %d",i);
	}
	return 0;
}
