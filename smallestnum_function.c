#include <stdio.h>

int findMin(int a, int b, int c)
{
    int min = a;

    if (b < min)
        min = b;
    if (c < min)
        min = c;

    return min;
}

int main()
{
    int x, y, z;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &x, &y, &z);

    printf("Minimum number is: %d\n", findMin(x, y, z));

    return 0;
}