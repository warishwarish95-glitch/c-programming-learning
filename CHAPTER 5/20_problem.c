#include <stdio.h>
//Write a program to show the difference between call by value and call by reference by swapping two numbers.

// Call by value: dooes not change the actual values in main

void swap_by_value(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swap_by_value: a = %d, b = %d\n", a, b);
}

// Call by reference: change the actual values in main
void swap_by_reference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
    printf("Inside swap_by_reference: a = %d, b = %d\n", *a, *b);
}

int main() {
    int x = 5, y = 10;

    printf("Before swap_by_value: x = %d, y = %d\n", x, y);

    // call by value
    swap_by_value(x, y);
    printf("After swap_by_value: x = %d, y = %d\n", x, y);

    // Call by reference 
    swap_by_reference(&x, &y);
    printf("After swap_by_reference: x = %d, y = %d\n", x, y);
    return 0;
}