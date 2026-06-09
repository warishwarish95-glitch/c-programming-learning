#include <stdio.h>

int main() {
    int a, b;

    // Taking input from the user
    printf("Enter the first integer: ");
    scanf("%d", &a);
    
    printf("Enter the second integer: ");
    scanf("%d", &b);

    // Displaying values before swapping
    printf("\nBefore swapping: a = %d, b = %d\n", a, b);

    // Swapping values without using a third variable
    a = a + b; // Step 1: a now contains the sum of a and b
    b = a - b; // Step 2: b is now the original value of a
    a = a - b; // Step 3: a is now the original value of b

    // Displaying values after swapping
    printf("After swapping: a = %d, b = %d\n", a, b);

    return 0;
}
