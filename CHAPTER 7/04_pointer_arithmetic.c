#include<stdio.h>

int main(){

    int a = 5;
    int *ptr = &a;
    printf("The address of a is %u", &a);
    printf("The address of a is %u\n", ptr);
    ptr++;
    printf("The address of a after incrementing pointer by 1 is %u\n", ptr);
    return 0;
}