#include <stdio.h>

// Write a program using function to find average of three numbers.

float average(int a, int b, int c);
float average(int a, int b, int c){

   float average = (a + b + c)/3.0;
   return average;
}
 int main(){
    int a = 3; int b= 4; int c = 5;
    printf("The average of three numbers is %f\n", average(a, b, c));
    return 0;
 }
