#include<stdio.h>
int main()
{
    int sum, num1, num2;
    printf("Enter the numbers: ");
    scanf("%d %d", &num1, &num2);
    sum=num1 + num2;
    printf("The Sum is: %d", sum);
    return 0;
}