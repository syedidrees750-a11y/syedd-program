//program in c to add and subtract two integers using functions (a+b,a-b,b-a)
#include <stdio.h>
int add(int a, int b);
int subtract_ab(int a, int b); 
int subtract_ba(int a, int b); 

int main() 
{
    int a, b;
    printf("Enter first integer (a): ");
    scanf("%d", &a);

    printf("Enter second integer (b): ");
    scanf("%d", &b);
    printf("\nResults:\n");
    printf("a + b = %d\n", add(a, b));
    printf("a - b = %d\n", subtract_ab(a, b));
    printf("b - a = %d\n", subtract_ba(a, b));

    return 0;
}
int add(int a, int b) 
{
    return a + b;
}

int subtract_ab(int a, int b)
 {
    return a - b;
 }

int subtract_ba(int a, int b) 
{
    return b - a;
}


