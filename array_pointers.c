#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40};
    int *ptr = arr; // Same as &arr[0]

    for (int i = 0; i < 4; i++) {
        printf("Element %d: %d\n", i, *(ptr + i));
    }

    return 0;
}