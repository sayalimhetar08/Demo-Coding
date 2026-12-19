#include <stdio.h>

// Function definition: checks even or odd and prints the result
void checkEvenOdd(int num) {
    if (num % 2 == 0) {
        printf("%d is Even\n", num);
    } else {
        printf("%d is Odd\n", num);
    }
}

int main() {
    checkEvenOdd(7);  // Calling the function with 7
    checkEvenOdd(12); // Calling the function with 12
    return 0;
}