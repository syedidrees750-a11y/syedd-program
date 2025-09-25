//program in c to find roots of a quadratic equation
#include<stdio.h>
float main()
{
	float a,b,c,D,r1,r2;
	printf("enter the values of a,b and c");
	scanf("%f%f%f",&a,&b,&c);
	D=b*b-4*a*c;
	if(D>0)
	{
		r1=(-b+sqrt(D))/(2*a);
		r2=(-b-sqrt(D))/(2*a);
		printf("roots are real and distinct=%fand%f",r1,r2);
	}
	if(D==0)
	{
		r1=-b/(2*a);
		printf("the equation has only one root=%f",r1);
	}
	if(D<0)
	{
		printf("the equation has imaginary roots");
	}
	return 0;
}
