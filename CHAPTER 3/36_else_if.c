#include<stdio.h>

int main(){
    int age = 39;

    if(age>65){
        printf("You can drive and you are a senior citizen.\n");
    }
    else if(age>40){
        printf("You can drive and you are a middle aged person.\n");
    }
    else if(age>18){
        printf("You can drive.\n");
    }
    else{
        printf("You cannot drive.\n");
    }

    return 0;
}