#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], temp[100];
    int choice, result;

    do {
        printf("\n--- String Operations Menu ---\n");
        printf("1. Find String Length (strlen)\n");
        printf("2. Copy String (strcpy)\n");
        printf("3. Concatenate Strings (strcat)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %[^\n]", str1);
                printf("Length of the string = %lu\n", strlen(str1));
                break;

            case 2:
                printf("Enter source string: ");
                scanf(" %[^\n]", str1);
                strcpy(str2, str1);
                printf("Copied string = %s\n", str2);
                break;

            case 3:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                strcat(str1, str2);
                printf("Concatenated string = %s\n", str1);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %[^\n]", str2);
                result = strcmp(str1, str2);
                if (result == 0) {
                    printf("Both strings are equal.\n");
                } else if (result > 0) {
                    printf("First string is greater than second string.\n");
                } else {
                    printf("First string is smaller than second string.\n");
                }
                break;

            case 5:
                printf("Enter a string to reverse: ");
                scanf(" %[^\n]", str1);
                strcpy(temp, str1);
                // Note: strrev() is standard in compilers like Turbo C / MSVC / MinGW
                printf("Reversed string = %s\n", strrev(temp));
                break;

            case 6:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice! Please select between 1 and 6.\n");
        }
    } while (choice != 6);

    return 0;
}
