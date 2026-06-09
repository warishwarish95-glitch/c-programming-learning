#include <stdio.h>

int main(){
    // Write a program using a do-while loop to calculate the sum of digits of a number entered by user.

    int num, sum = 0, digit;

    printf("Enter a number: ");
    scanf("%d", &num);

    int temp = num; // store original number for display

    do {
        digit = num % 10; // get last digit
        sum += digit; // add digit to sum
        num /= 10; // remove last digit
    } while (num > 0);

    printf("The sum of digits of%d is: %d\n", temp, sum);
    return 0;
}