#include <stdio.h>

int main(){
    int i = 72;
    int*j = &i; // j is a pointer to an integer, and it holds the address of i. 
    printf("The address of i is %p\n", &i);
    printf("The address of i is %p\n", j);

    return 0;
}