#include <stdio.h>


    // void function definition
    void hello(){
        printf("Geeksforgeeks\n");
    }

    // Return- type function definition
    int square(int x){
        return x*x;
    }
int main(){
    // calling the void function
    hello();

    // calling the return-type funstion
    int result = square(5);
    printf("square of 5 is: %d", result);

    return 0;
}