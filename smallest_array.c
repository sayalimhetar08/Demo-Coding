#include <stdio.h>

int main() {
    int arr[] = {25, 67, 12, 89, 45, 34};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, smallest;

    smallest = arr[0];

    for (i = 0; i < n; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
        }
    }

    printf("Smallest element = %d\n", smallest);

    return 0;
}