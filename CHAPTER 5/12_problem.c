#include <stdio.h>

// write a program using recursion to calculate nth element of fibonacci series.

// series of fibonacci is o,1,1,2,3,5,8,13,21,34....

int fibonacci(int n);

int fibonacci(int n){
    if(n == 1 || n == 2){
        return n-1;
    }
    return fibonacci(n-1) + fibonacci(n-2);
}
int main(){
    int n = 25;
    printf("The value of fibonacci series at %d is %d\n", n, fibonacci(n));
    return 0;
}