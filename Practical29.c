#include <stdio.h>

// Define structure with arrays inside it (array within structure)
struct Employee {
    int id;
    char name[50];
    float salary[3]; // Array within structure to store 3 months' salary
};

int main() {
    // Array of structures to store 5 employees
    struct Employee emp[5];

    // Input details for 5 employees
    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &emp[i].id);

        printf("Employee Name: ");
        scanf(" %[^\n]", emp[i].name);

        printf("Enter salaries for 3 months:\n");
        for (int j = 0; j < 3; j++) {
            printf("  Month %d: ", j + 1);
            scanf("%f", &emp[i].salary[j]);
        }
    }

    // Display employee details
    printf("\n--- Employee Information ---\n");
    for (int i = 0; i < 5; i++) {
        float totalSalary = 0;
        printf("\nID: %d | Name: %s\n", emp[i].id, emp[i].name);
        printf("Monthly Salaries: ");
        for (int j = 0; j < 3; j++) {
            printf("%.2f  ", emp[i].salary[j]);
            totalSalary += emp[i].salary[j];
        }
        printf("\nTotal 3-Month Salary: %.2f\n", totalSalary);
    }

    return 0;
}
