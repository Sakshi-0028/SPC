#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n], visited[n];
    int i = 0;

    printf("Enter %d integers:\n", n);
    while (i < n) {
        scanf("%d", &arr[i]);
        visited[i] = 0; // Initialize visited status to 0
        i++;
    }

    printf("Duplicate elements in the array: ");
    int found = 0;
    i = 0;

    while (i < n) {
        if (visited[i] == 0) {
            int count = 1;
            int j = i + 1;

            while (j < n) {
                if (arr[i] == arr[j]) {
                    visited[j] = 1; // Mark duplicate index as visited
                    count++;
                }
                j++;
            }

            if (count > 1) {
                printf("%d ", arr[i]);
                found = 1;
            }
        }
        i++;
    }

    if (!found) {
        printf("None");
    }
    printf("\n");

    return 0;
}
