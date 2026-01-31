#include <stdio.h>

int main() {
    int i, j, space, n;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        // Print spaces
        for(space = 1; space <= n - i; space++) {
            printf("  ");
        }
        // Print stars
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}
