/*
 * ============================================================
 *  Daily Sales Record System
 *  Features: User-defined functions | Arrays | Pointers | File Handling
 * ============================================================
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_ITEMS 100

/* ── Structure to hold each item's details ── */
typedef struct {
    char   name[50];
    float  price;
    int    quantity;
    float  subtotal;
} Item;

/* ═══════════════════════════════════════════
   FUNCTION DECLARATIONS
═══════════════════════════════════════════ */
void  inputItems   (Item *items, int *count);
void  calcSubtotals(Item *items, int count);
float calcTotal    (Item *items, int count);
void  displayReport(Item *items, int count, float total);
void  saveToFile   (Item *items, int count, float total);

/* ═══════════════════════════════════════════
   MAIN FUNCTION
═══════════════════════════════════════════ */
int main() {
    Item  items[MAX_ITEMS];   /* Array of items            */
    int   count = 0;          /* Number of items entered   */
    float total = 0.0f;

    printf("╔══════════════════════════════════════╗\n");
    printf("║      DAILY SALES RECORD SYSTEM       ║\n");
    printf("╚══════════════════════════════════════╝\n\n");

    inputItems(items, &count);          /* Input via pointer to count  */
    calcSubtotals(items, count);        /* Calc price × qty per item   */
    total = calcTotal(items, count);    /* Sum all subtotals           */
    displayReport(items, count, total); /* Show on screen              */
    saveToFile(items, count, total);    /* Write to file               */

    return 0;
}

/* ═══════════════════════════════════════════
   FUNCTION 1 : Input item details
   Uses pointer to update count in main()
═══════════════════════════════════════════ */
void inputItems(Item *items, int *count) {
    int n, i;

    printf("Enter number of items sold today (max %d): ", MAX_ITEMS);
    scanf("%d", &n);

    if (n <= 0 || n > MAX_ITEMS) {
        printf("Invalid item count. Exiting.\n");
        exit(1);
    }

    *count = n;   /* Update count through pointer */

    printf("\n--- Enter Item Details ---\n\n");

    for (i = 0; i < n; i++) {
        printf("Item %d:\n", i + 1);

        printf("  Name     : ");
        scanf(" %[^\n]s", (items + i)->name);   /* pointer arithmetic */

        printf("  Price    : Rs. ");
        scanf("%f", &(items + i)->price);

        printf("  Quantity : ");
        scanf("%d", &(items + i)->quantity);

        printf("\n");
    }
}

/* ═══════════════════════════════════════════
   FUNCTION 2 : Calculate subtotal per item
   Passes array via pointer
═══════════════════════════════════════════ */
void calcSubtotals(Item *items, int count) {
    int i;
    for (i = 0; i < count; i++) {
        /* pointer arithmetic to access each element */
        (items + i)->subtotal = (items + i)->price * (items + i)->quantity;
    }
}

/* ═══════════════════════════════════════════
   FUNCTION 3 : Calculate grand total
   Returns float total
═══════════════════════════════════════════ */
float calcTotal(Item *items, int count) {
    float total = 0.0f;
    int   i;
    for (i = 0; i < count; i++) {
        total += (items + i)->subtotal;
    }
    return total;
}

/* ═══════════════════════════════════════════
   FUNCTION 4 : Display formatted report
═══════════════════════════════════════════ */
void displayReport(Item *items, int count, float total) {
    int i;

    printf("\n╔══════════════════════════════════════════════════════╗\n");
    printf("║                  SALES REPORT                       ║\n");
    printf("╠══════════╦══════════════╦══════════╦════════════════╣\n");
    printf("║ %-8s ║ %-12s ║ %-8s ║ %-14s ║\n",
           "Item No.", "Name", "Price", "Subtotal");
    printf("╠══════════╬══════════════╬══════════╬════════════════╣\n");

    for (i = 0; i < count; i++) {
        printf("║ %-8d ║ %-12s ║ Rs.%-5.2f ║ Rs. %-10.2f ║\n",
               i + 1,
               (items + i)->name,
               (items + i)->price,
               (items + i)->subtotal);
    }

    printf("╠══════════╩══════════════╩══════════╩════════════════╣\n");
    printf("║  GRAND TOTAL  :  Rs. %-32.2f║\n", total);
    printf("╚══════════════════════════════════════════════════════╝\n");
}

/* ═══════════════════════════════════════════
   FUNCTION 5 : Save report to file
   Uses file handling (fprintf / fclose)
═══════════════════════════════════════════ */
void saveToFile(Item *items, int count, float total) {
    FILE *fp;
    int   i;

    /* Get current date and time */
    time_t    now = time(NULL);
    struct tm *t   = localtime(&now);
    char       dateStr[30];
    strftime(dateStr, sizeof(dateStr), "%Y-%m-%d %H:%M:%S", t);

    fp = fopen("sales_report.txt", "a");   /* append mode */

    if (fp == NULL) {
        printf("\n[ERROR] Could not open file for writing!\n");
        return;
    }

    fprintf(fp, "================================================\n");
    fprintf(fp, "        DAILY SALES REPORT\n");
    fprintf(fp, "  Date & Time : %s\n", dateStr);
    fprintf(fp, "================================================\n");
    fprintf(fp, "%-5s %-15s %8s %5s %12s\n",
            "No.", "Item Name", "Price", "Qty", "Subtotal");
    fprintf(fp, "------------------------------------------------\n");

    for (i = 0; i < count; i++) {
        fprintf(fp, "%-5d %-15s %8.2f %5d %12.2f\n",
                i + 1,
                (items + i)->name,
                (items + i)->price,
                (items + i)->quantity,
                (items + i)->subtotal);
    }

    fprintf(fp, "------------------------------------------------\n");
    fprintf(fp, "GRAND TOTAL :                      Rs. %10.2f\n", total);
    fprintf(fp, "================================================\n\n");

    fclose(fp);

    printf("\n✔  Report successfully saved to 'sales_report.txt'\n");
}