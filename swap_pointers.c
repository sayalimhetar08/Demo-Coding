#include<stdio.h>
void swap(int *x, int *y)
{
    int *temp;
    *x = *y;
    *y = *temp;
}
int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    swap(&a, &b);
    printf("Swapped numbers are: %d\n", a, b);
    return 0;
}