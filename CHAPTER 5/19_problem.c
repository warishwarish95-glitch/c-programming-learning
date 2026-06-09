#include <stdio.h>

// Write a function that swaps two number using temporary variable.

void swap(int *a, int *b) {
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before swapping: x = %d, y = %d\n", x, y);

    swap(&x, &y); // call function with addresses (call by reference)

    printf("After swapping: x = %d, y = %d\n", x, y);
    return 0;
}