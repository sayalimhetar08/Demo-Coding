#include<stdio.h>
int add(int a, int b)
{
    return a+b;
}
int main()
{
    int (*op)(int, int);
    op = add;
    printf("Add: %d\n", op(4,5));
    return 0;
}