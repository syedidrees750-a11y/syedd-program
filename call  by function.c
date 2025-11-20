//program in c to swap two numbers using functions(call by value method)
#include <stdio.h>

void swap(int x, int y) {
    int temp;
    temp = x;
    x = y;
    y = temp;

    printf("\nInside function after swapping:");
    printf("\nx = %d, y = %d\n", x, y);
}

int main() {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("\nBefore calling function:");
    printf("\na = %d, b = %d\n", a, b);

    swap(a, b);  // Call by value

    printf("\nAfter calling function (in main):");
    printf("\na = %d, b = %d\n", b, a);

    return 0;
}

