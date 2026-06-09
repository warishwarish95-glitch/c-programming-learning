#include <stdio.h>

int main(){
    // Write a program to check if a year is leap or not using ternary operator.

    int year;
    char *result;

    printf("Enter a year: ");
    scanf("%d", &year);

    // Leap year condition
    // A year is leap if it is divisible by 400,
    // or divisible by 4 but not by 100.

    result = ((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0)) ? "Leap year" : "Not leap year";

    printf("%d is %s.\n", year, result);

    return 0;
}