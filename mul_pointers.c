#include<stdio.h>
int mul(int a, int b)
{
    return a*b;
}
int main()
{
    int (*op)(int, int);
    op = mul;
    printf("Product: %d\n", op(4, 5));
    return 0;
}