#include<stdio.h>

int main(){
    if(1)
    {
        printf("This is a non-zero condition and is always true.\n");
    }
    if(3893){
        printf("This is a non-zero condition and is always true.\n");
    }
    if(2.336){
        printf("This is a non-zero condition and is always true.\n");
    }
    if(-234){
        printf("This is a non-zero condition and is always true.\n");
    }
    if('c'){
        printf("This is a non-zero condition and is always true.\n");
    }
    if(0){
        printf("This will never be printed because the condition is zero.\n");
    }
    return 0;
}