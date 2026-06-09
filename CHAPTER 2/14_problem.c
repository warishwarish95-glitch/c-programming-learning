#include <stdio.h>

int main()
{
    // Write a program to demonstrate the use of arithmetic operators (+,-,*,/,%) on two numbers.
    /*
    let us assume the expression ((x*y)/x+y-x%x)/x*y
    solve this 
    */
   int x; float y;

   printf("Enter the value of x: ");
   scanf("%d", &x);

   printf("Enter the value of y: ");
   scanf("%f", &y);

   printf("The value of the given expression is %f\n", ((x*y)/x+y-x%x)/x*y);
   return 0;

}