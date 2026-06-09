#include<stdio.h>

// 0, 1, 1 2, 3, 5, 8, 13, 21,...

int fibonacci(int);

int fibonacci(int n){
    if (n == 0){
        return 0;
    }
    else if(n == 1){
        return 1;
    }
    else{
        return fibonacci(n-1) + fibonacci(n-2);
    }
}
 
int main(){
    int n = 7;
    printf("The %dth fibonacci number is %d\n", n, fibonacci(n));
    return 0;
}
