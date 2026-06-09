#include<stdio.h>

int factorial(int n);

// 5! = 5*4*3*2*1 = 120
// 4! = 4*3*2*1 = 24
// 3! = 3*2*1 = 6
// 2! = 2*1 = 2
// 1! = 1
//0! = 1

// n! = n*(n-1)(n-2)...*1

int factorial(int n){
    if (n==0 || n==1){ // base case
        return 1;
    }
    // factorial of %d is %d\n", n,, n*(n-1)!
    return factorial(n-1)*n;
}

int main(){
    int a = 5;
    printf("The factorial of %d is %d\n", a , factorial(a));
    return 0;
}