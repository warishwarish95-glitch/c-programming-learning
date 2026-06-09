#include <stdio.h>

int main(){
    // Write a program using a do-while loop to calculate the sum of digits of a number entered by user.

    int num, digit, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Handle negative numbers by making them positive
    if (num < 0) {
        num - num;
    }

    do {
        digit = num % 10; // Get last digit
        sum += digit;  // Add to sum
        num/= 10; // Remove last digit
    } while (num > 0);

    printf("Sum of digits = %d\n", sum);
    return 0;
}