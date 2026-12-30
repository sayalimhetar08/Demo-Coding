#include <stdio.h>

int main() {
    int score = 10;
    int *ptr = &score;

    *ptr = 50; // Changes the value at score's memory address

    printf("Updated score: %d\n", score);
    return 0;
}