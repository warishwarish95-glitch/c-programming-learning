#include <stdio.h>

int main(){
    //Write a program that takes an integer input(representing seconds) and displays it as hours, minutes, and seconds.
    int total_seconds;
    int hours, minutes, seconds;

    //Input total seconds from the usre
    printf("Enter the number of seconds: ");
    scanf("%d", &total_seconds);

    //Calculate hours, minutes, and seconds
    hours = total_seconds / 3600; // 1 hour = 3600 seconds
    minutes = (total_seconds % 3600) / 60; // Remaining seconds divided by 60 gives minutes
    seconds = total_seconds % 60; // Remaining seconds after calculating hours and minutes

    // output the result
    printf("%d seconds is equivalent to %d hours, %d minutes, and %d seconds.\n", total_seconds, hours, minutes, seconds);
    

    return 0;
}