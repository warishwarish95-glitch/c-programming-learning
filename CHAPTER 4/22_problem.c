#include <stdio.h>

int main(){
    // Write a program using a for loop to calculate the sum of the first n natural numbers.

    int N, sum = 0;

    printf("Enter a positive integer N: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        sum += i; // add i to sum
    }

    printf("sum of the first %d natural numbers is: %d\n", N, sum);


    return 0;
}