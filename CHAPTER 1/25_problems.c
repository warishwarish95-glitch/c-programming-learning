#include <stdio.h>

int main() {
    int number = 5; // The number for which the multiplication table will be printed
    int i;

    // Print the header of the table
    printf("Multiplication Table of %d:\n", number);
    printf("-------------------------\n");
    printf("Multiplier\tResult\n");
    printf("-------------------------\n");

    // Loop to generate the multiplication table
    for (i = 1; i <= 10; i++) {
        printf("%d\t\t%d\n", i, number * i); // Print multiplier and result with tab spacing
    }

    return 0;
}
