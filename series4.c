//program to display the following series 12345 12345 12345..... upto n terms
#include<stdio.h>
int main()
{
	int n,i,j;
	printf("enter n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=5;j++)
		{
			printf("%d",j);
		}
		printf("\t");
	}
	return 0;
}
