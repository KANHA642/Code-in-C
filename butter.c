#include <stdio.h>

int main() {
    int n;
    printf("Enter number of rows (odd number recommended): ");
    scanf("%d", &n);

    int mid = n / 2;

    // Upper part
    for (int i = 0; i < mid; i++) {
        // Left X's
        for (int j = 0; j <= i; j++) {
            printf("X ");
        }

        // Spaces in middle
        for (int s = 0; s < (n - 2 * i - 2); s++) {
            printf("  ");
        }

        // Right X's
        for (int j = 0; j <= i; j++) {
            printf("X ");
        }

        printf("\n");
    }

    // Middle row
    for (int i = 0; i < n; i++) {
        printf("X ");
    }
    printf("\n");

    // Lower part
    for (int i = mid - 1; i >= 0; i--) {
        // Left X's
        for (int j = 0; j <= i; j++) {
            printf("X ");
        }

        // Spaces in middle
        for (int s = 0; s < (n - 2 * i - 2); s++) {
            printf("  ");
        }

        // Right X's
        for (int j = 0; j <= i; j++) {
            printf("X ");
        }

        printf("\n");
    }

    return 0;
}