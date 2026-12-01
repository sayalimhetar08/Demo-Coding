#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int n = 5;
    int i = 0;

    while (i < n) {
        printf("arr[%d] = %d\n", i, arr[i]);
        i++;
    }

    return 0;
}