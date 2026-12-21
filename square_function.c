#include <stdio.h>

void printSquare(int n) {
    printf("Square = %d\n", n * n);
}

int main(void) {
    printSquare(5);          // Square = 25
    return 0;
}