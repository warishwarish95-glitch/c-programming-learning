#include <stdio.h>
#include <string.h>

// Structure define karna
struct Student {
    char name[50];
    int roll_no;
    float marks;
};

// Function to find topper using Call by Reference
// Hum structure array ka address pass kar rahe hain
void findTopper(struct Student *s, int n) {
    int topperIndex = 0;
    float maxMarks = s[0].marks;

    for (int i = 1; i < n; i++) {
        if ((s + i)->marks > maxMarks) { // Pointer arithmetic use kar rahe hain
            maxMarks = (s + i)->marks;
            topperIndex = i;
        }
    }

    printf("\n--- Topper Details ---\n");
    printf("Name: %s\n", (s + topperIndex)->name);
    printf("Roll No: %d\n", (s + topperIndex)->roll_no);
    printf("Marks: %.2f\n", (s + topperIndex)->marks);
}

int main() {
    struct Student std[5]; // 5 students ka array

    // Input details
    for (int i = 0; i < 5; i++) {
        printf("Enter details for Student %d:\n", i + 1);
        printf("Name: ");
        scanf("%s", std[i].name);
        printf("Roll No: ");
        scanf("%d", &std[i].roll_no);
        printf("Marks: ");
        scanf("%f", &std[i].marks);
        printf("\n");
    }

    // Function call by reference (array ka naam base address hota hai)
    findTopper(std, 5);

    return 0;
}