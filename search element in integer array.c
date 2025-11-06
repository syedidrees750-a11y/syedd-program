//program in c to search for an element in an integer array(linear search)
#include <stdio.h>

int main() {
    int arr[100], n, i, search, found = 0;

    printf("Enter number of elements in array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &search);

    for(i = 0; i < n; i++) {
        if(arr[i] == search) {
            printf("%d found at position %d.\n", search, i + 1);
            found = 1;
            break;
        }
    }

    if(found == 0) {
        printf("%d not found in the array.\n", search);
    }

    return 0;
}

