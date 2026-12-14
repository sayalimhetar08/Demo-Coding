#include <stdio.h>

int main(void)
{
    int a[100], n, i, x, found = 0;

    printf("How many numbers (1-100)? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 1;
    }

    printf("Enter %d numbers:\n", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("Enter the number to search (x): ");
    if (scanf("%d", &x) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        if (a[i] == x) {
            found = 1;
            break;
        }
    }

    if (found)
        printf("%d is present at position %d.\n", x, i + 1);
    else
        printf("%d is not present in the array.\n", x);

    return 0;
}