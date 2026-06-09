#include <stdio.h>

// Create a function that checks whether a number is prime.

int is_prime(int n);

int is_prime(int n){
    if(n == 0 || n == 1){
        return 0; // 0 and 1 are not prime numbers
    }
    for(int i = 2; i*i <=n; i++){
        if(n % i == 0){
            return 0; // not prime
        }
    }
}

int main(){
    int n;
    printf("Enter a number\n");
    scanf("%d", &n);
    if(is_prime(n)){
        printf("%d is a prime number\n", n);
    }
    else{
        printf("%d is not a prime number\n", n);
    }
    return 0;

}
