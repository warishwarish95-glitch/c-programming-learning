#include <stdio.h> 

int main(){
    int sum = 0;
    for (int i = 1; i <= 10; i++){
        sum += i;
    }
    printf("The sum of first 10 natural number is:\n", sum);
    return 0;
}