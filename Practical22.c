#include <stdio.h>

int main() {
    // Part 1: 1D Array for Student Marks
    int n;
    printf("Enter the number of students: ");
    scanf("%d", &n);

    int marks[n];
    int total = 0, highest, lowest;

    printf("Enter marks of %d students:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
        total += marks[i];

        if (i == 0) {
            highest = lowest = marks[i];
        } else {
            if (marks[i] > highest) highest = marks[i];
            if (marks[i] < lowest) lowest = marks[i];
        }
    }

    float average = (float)total / n;
    printf("\n--- Student Marks Summary ---\n");
    printf("Total Marks: %d\n", total);
    printf("Average Marks: %.2f\n", average);
    printf("Highest Marks: %d\n", highest);
    printf("Lowest Marks: %d\n", lowest);

    // Part 2: 2D Array for Matrix Addition
    int rows, cols;
    printf("\nEnter number of rows and columns for matrices: ");
    scanf("%d %d", &rows, &cols);

    int matA[rows][cols], matB[rows][cols], sum[rows][cols];

    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matA[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &matB[i][j]);
        }
    }

    printf("\nSum of the two matrices:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum[i][j] = matA[i][j] + matB[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
