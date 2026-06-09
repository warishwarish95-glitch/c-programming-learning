#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Seed the random number generator with current time
    srand(time(0));

    // Generate a random number between 0 and RAND_MAX
    int num = rand();

    // If you want a specific range, e.g., 1 to 100:
    int numInRange = (rand() % 100) + 1;

    printf("Random number (0 to RAND_MAX): %d\n", num);
    printf("Random number (1 to 100): %d\n", numInRange);

    return 0;
}
