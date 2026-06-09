#include <stdio.h>

int main(){
    // Accept age from the user and print "Eligible to vote" if age is 18
    // or more, else print "Not eligible".

    int age;

    printf("Enter your age: ");
    scanf("%d", &age);

    if(age >= 18){
        printf("You are Eligible to vote.\n");
    }
    else{
        printf("You are Not eligible to vote.\n");
    }
    return 0;
}