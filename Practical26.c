#include <stdio.h>

// Define structure for student details
struct Student {
    int rollNo;
    char name[50];
    float marks;
};

int main() {
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);

    struct Student students[n];

    // Input student details
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &students[i].rollNo);

        printf("Name: ");
        scanf(" %[^\n]", students[i].name); // Reads full name including spaces

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    // Display student details
    printf("\n--- Student Information ---\n");
    printf("Roll No.\tName\t\t\tMarks\n");
    printf("-------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t\t%-20s\t%.2f\n", students[i].rollNo, students[i].name, students[i].marks);
    }

    return 0;
}
