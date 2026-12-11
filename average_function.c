#include <stdio.h>
 
// Function Definition
float calculateAverage(int num1, int num2) {
    float avg = (num1 + num2) / 2.0;
    return avg;
}
 
// Function Call in main()
int main() {
    float res = calculateAverage(10, 15);
    printf("Average = %.2f", res);
    return 0;
}