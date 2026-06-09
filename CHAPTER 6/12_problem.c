#include<stdio.h>

// Write a function and pass the value by reference.

// Function prototype: takes a pointer to int
void double_value(int* num);

int main() {
    int x = 5;
    printf("Original value: %d\n", x);
    
    // Pass address of x (by reference)
    double_value(&x);
    
    printf("After doubling: %d\n", x);
    return 0;
}

// Function definition: modifies the original value via pointer
void double_value(int* num) {
    *num = *num * 2;  // Dereference pointer to access and modify the value
}
