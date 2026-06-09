#include <stdio.h>

int main(){
    // Use the ternary operator to assign the smaller of two numbers to a variable and print it.

    int num1, num2, smaller;

    printf("Enter the first number: ");
    scanf("%d", &num1);

    printf("Enter the second number: ");
    scanf("%d", &num2);

    // Use of ternary operator to find the smaller number
    smaller = (num1 < num2) ? num1 : num2;

    printf("The smaller number is: %d\n", smaller);
    return 0;
}