#include <stdio.h>

int main(){
    // Write a program using a for loop to print even numbers 1 to 50.

    int i;

    printf("Even numbers between 1 and 50 are:\n");

    for (i = 1; i <= 50; i++) {
        if(i % 2 == 0){
            printf("%d\n", i);
        }
    }

    printf("\n");

    return 0;
}

