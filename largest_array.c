#include <stdio.h>

int main() {
    int arr[] = {25, 67, 12, 89, 45, 34};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, largest;

    largest = arr[0];

    for (i = 1; i < n; i++) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    printf("Largest element = %d\n", largest);

    return 0;
}