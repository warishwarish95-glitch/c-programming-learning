#include <stdio.h>

int main(){
    //Write a program to input marks in three subjects and calculate the average.
    int maths, science, english;

    //Take user input
    printf("Enter the number in maths: ");
    scanf("%d", &maths);

    printf("Enter the number in science: ");
    scanf("%d", &science);

    printf("Enter the number in english: ");
    scanf("%d", &english);

    printf("The Average of all the three subjects is %d", (maths + science + english)/3);
    return 0;
}