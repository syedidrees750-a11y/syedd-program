//program in c to find the product of the following series 1,2,3,4,....,n
#include<stdio.h>
#include<math.h>
int main()
{
	int n,i,product;
	product=1;
	printf("enter the number of items you wish to display in the series");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		product=product*i;
	}
	printf("product is %d",product);
	return 0;
}
