#include <stdio.h>

int main()
{
    int skip = 5;
    int i = 0, n;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    while (i < n)
    {
        if (i == skip)
            i++;
        continue; // skips the rest of the loop body for i == 5
    }
    printf("%d\n", i);
    i++;
    return 0;
}
