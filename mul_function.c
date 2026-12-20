#include<stdio.h>
int mul(int a, int b)
{
    return a*b;
}
int main()
{
    int num1, num2, result;
    printf("Enter the Two numbers: ");
    scanf("%d %d", &num1, &num2);
    result = mul(num1, num2);
    printf("Product of two numbers are: %d", result);
    return 0;
}