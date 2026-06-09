#include <stdio.h>

int main(){
    // Write a program to find the factorial of a number using while loop.
    int num;
    unsigned long long factorial = 1;  // Use unsigned long long for larger factorials
    int i = 1;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        while (i <= num) {
            factorial *= i;
            i++;
        }
        printf("Factorial of %d is: %llu\n", num, factorial);
    }

    return 0;
}

