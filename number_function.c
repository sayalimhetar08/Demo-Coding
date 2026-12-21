#include <stdio.h>

int getNumber(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    return n;
}

int main(void) {
    int x = getNumber();
    printf("You entered %d\n", x);
    return 0;
}