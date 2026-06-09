#include <stdio.h>

int main(){
    // Write a program using a for loop to print the multiplication table of a given number..

    int num, i;

    printf("Enter a number: ");
    scanf("%d", &num);

    printf("Multiplication table of %d:\n", num);

    for(i = 1; i <= 10; i++) {

        printf("%d x %d = %d\n", num, i, num*i);
    }
    return 0;
}