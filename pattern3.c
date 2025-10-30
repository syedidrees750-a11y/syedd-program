//program in c to display the following pattern
#include<stdio.h>
int main()
{
	int i,j;
		for(i=2;i<=5;i++)
		{
			for(j=2;j<=i;j++)
			{
				printf("*");
			}
		printf("\n");
	    }
		return 0;
}
