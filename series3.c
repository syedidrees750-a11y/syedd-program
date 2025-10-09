//program in c to display the following series 122333444455555.....upto n terms
#include<stdio.h>
int main()
{
	int n,i,j,x;
	printf("enter n");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=i;j++)
		{
			printf("%d",i);
		}
		printf("\t");
	}
	return 0;
}
