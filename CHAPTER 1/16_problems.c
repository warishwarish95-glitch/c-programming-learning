#include <stdio.h>

int main(){
    // Take two floaying-point numbers from the user and print their sum, difference, product, and quotient.
    float num1, num2;

    // take user input 
    printf("Enter the first floating-point number: ");
    scanf("%f", &num1);

    printf("Enter the second floating-point number: ");
    scanf("%f", &num2);

    //Calculating sum, difference, product, and quotient
    float sum = num1 + num2;
    float difference = num1 - num2;
    float product = num1 * num2;
    float quotient;

    // checking for division by zero
    if (num2 != 0) {
        quotient = num1 / num2;
        printf("Quotient: %.2f\n", quotient);
    } else {
        printf("Division by zero is not allowed.\n");
    }
    
    // printing results
    printf("sum: %.2f\n", sum);
    printf("Difference: %.2f\n", difference);
    printf("Product: %.2f\n", product);

    return 0;
}