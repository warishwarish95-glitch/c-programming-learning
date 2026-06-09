#include<stdio.h>

int main(){
    int a[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int *ptr = a;

    printf("The value at address %u is %d\n", ptr+6, *(ptr+6));
    return 0;
}