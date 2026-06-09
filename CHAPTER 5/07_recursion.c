#include <stdio.h>

int factorial(int);

//factoral(5) = 1 x 2 x 3 x 4 x 5
//factoral(4) = 1 x 2 x 3 x 4 
//factoral(3) = 1 x 2 x 3 

//factoral(n) = 1 x 2 x 3 x 4 x 5... (n-1) x n
//factorial(n)= n * factorail(n - 1)

int factorial(int n){
    if(n == 0 || n == 1){ // Base condition
        return 1;
    }
    return factorial(n - 1) * n;
}

int main(){
    int a = 7;
    printf("The factorial of %d is %d\n", a, factorial(a));
    return 0;
}


