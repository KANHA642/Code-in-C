#include <stdio.h>

int main() {
    int n, first, last, temp, digits = 0, result;

    printf("Enter a number: ");
    scanf("%d", &n);

    last = n;
    while (last >= 10) {
        last /= 10;
        digits++;
    }
    first = last;

    last = n % 10;

    temp = n % (int)pow(10, digits);
    temp = temp / 10;

    result = last * (int)pow(10, digits) + temp * 10 + first;

    printf("After swapping: %d\n", result);

    return 0;
}