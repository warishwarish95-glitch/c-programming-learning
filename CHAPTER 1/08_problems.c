#include <stdio.h>

int main(){
    // write a program to calculate simple intrest for a set of values reepresenting principal number of years and rate of intrest.
    /* Method: 1
    int p = 500;
    float r = 0.12;
    int t = 8;
    printf("The value of simple intrest is %f", p*r*t);
    */
   // Method:2
   float p;
   int r, t;
   float simpleInterest;

   // input principal (p)
   printf("Enter the principal amount (p): ");
   scanf("%f", &p);

   // input rate (r)
   printf("enter the rate of interest (r) in %%: ");
   scanf("%d", &r);

   // input time (t)
   printf("Enter the time (t) in years; ");
   scanf("%d", &t);

   //calculate simple interest
   simpleInterest = (p * r * t)/100;

   // Display result (rounded to 2 decimal places)
   printf("The simple interest is: %.2f\n", simpleInterest);
   return 0;
}