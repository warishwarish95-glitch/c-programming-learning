#include <stdio.h>

int main(){
    /* Write a program to find grade of a student given his markes based on below
    90 - 100 => A
    80 - 90 => B
    70 - 80 => C
    60 - 70 => D
    50 - 60 => E
    <50 => F
    */
    int a;
    printf("Enter the marks a: ");
    scanf("%d", &a);

    if(a<=100 && a>=90){
        printf("Grade is: A");
    }
    else if(a<=90 && a>=80){
        printf("Grade is: B");
    }
    else if(a<=80 && a>=70){
        printf("Grade is: C");
    }
    else if(a<=70 && a>=60){
        printf("Grade is: D");
    }
    else if(a<=60 && a>=50){
        printf("Grade is: E");
    }
    else{
        printf("Grade is: F");
    }
    return 0;
}