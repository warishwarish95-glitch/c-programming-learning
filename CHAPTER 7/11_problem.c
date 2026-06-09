#include <stdio.h>
#include <stdlib.h>

// User-defined function to input prices using pointers
void inputPrices(float *prices, int n) {
    for (int i = 0; i < n; i++) {
        printf("Enter price for item %d: ", i + 1);
        scanf("%f", (prices + i)); // Pointer arithmetic used here
    }
}

// User-defined function to calculate total using pointers
float calculateTotal(float *prices, int n) {
    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(prices + i); // Accessing value using pointer
    }
    return sum;
}

int main() {
    int n;
    float totalSales;

    printf("Enter the number of items sold today: ");
    scanf("%d", &n);

    // Array to store prices
    float itemPrices[n];

    // Function calls
    inputPrices(itemPrices, n);
    totalSales = calculateTotal(itemPrices, n);

    printf("\nTotal Sales for today: %.2f\n", totalSales);

    // File Handling: Saving the result
    FILE *fptr;
    fptr = fopen("sales_record.txt", "w"); // Opening file in write mode

    if (fptr == NULL) {
        printf("Error opening file!");
        return 1;
    }

    fprintf(fptr, "Daily Sales Record\n");
    fprintf(fptr, "------------------\n");
    fprintf(fptr, "Total Items: %d\n", n);
    fprintf(fptr, "Total Sales Amount: %.2f\n", totalSales);

    fclose(fptr); // Closing the file
    printf("Record saved successfully in 'sales_record.txt'.\n");

    return 0;
}