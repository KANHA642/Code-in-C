#include <stdio.h>

int main()
{
    int i, j, k;
    int rows = 4;

    for (i = rows; i >= 1; i--)
    {
        // Print spaces
        for (j = 1; j <= rows - i; j++)
        {
            printf(" ");
        }

        // Print X and spaces
        for (k = 1; k <= (2 * i - 1); k++)
        {
            printf("X ");
        }

        printf("\n");
    }

    return 0;
}
