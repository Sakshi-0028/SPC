#include <stdio.h>

// Define structure for distance in feet and inches
struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1, d2, sum;

    // Input first distance
    printf("Enter first distance:\n");
    printf("Feet: ");
    scanf("%d", &d1.feet);
    printf("Inches: ");
    scanf("%f", &d1.inch);

    // Input second distance
    printf("\nEnter second distance:\n");
    printf("Feet: ");
    scanf("%d", &d2.feet);
    printf("Inches: ");
    scanf("%f", &d2.inch);

    // Add feet and inches separately
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    // Convert inches to feet if inches >= 12.0
    if (sum.inch >= 12.0) {
        int extraFeet = (int)(sum.inch / 12);
        sum.feet += extraFeet;
        sum.inch -= extraFeet * 12;
    }

    printf("\nTotal Distance = %d feet %.2f inches\n", sum.feet, sum.inch);

    return 0;
}
