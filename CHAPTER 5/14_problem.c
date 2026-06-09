#include <stdio.h>

// Write a recursive function to calculate the sum of first 'n' natural numbers.

int sum_natural(int n);

int sum_natural(int n){
    if(n == 1){
        return 1;
    }
   // sum(n) = 1 + 2 + 3 + ... + n - 1 + n;
   // sum_natural(n) = n + sum_natural(n-1);
   return sum_natural(n-1) + n;

}
int main(){
    int n = 5;
    printf("The sum of first %d natural numbers is %d\n" , n, sum_natural(n));
    return 0;
}
 
