#include<stdio.h>
void calc(int x, int y, int *sum, int *diff, int *prod)
{
    *sum = x+y;
    *diff = x-y;
    *prod = x*y;
}
int main()
{
    int a, b, s, d, p;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    calc(a, b, &s, &d, &p);
    printf("sum = %d\n", s);
    printf("Diff = %d\n", d);
    printf("Prod = %d\n", p);
return 0;
}