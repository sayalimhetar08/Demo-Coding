#include<stdio.h>
int sub(int a, int b)
{
    return a-b;
}
int main()
{
    int num1, num2, result;
    printf("Enter the two numbers: ");
    scanf("%d %d", &num1, &num2);
    result = sub(num1, num2);
    printf("The Subtraction of two number is: %d", result);
    return 0;
}