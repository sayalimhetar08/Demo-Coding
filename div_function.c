#include<stdio.h>
int div(float a, float b)
{
    return a / b;
}
int main()
{
float num1, num2, result;
printf("Enter the Two numbers: ");
scanf("%f %f", &num1, &num2);
if (num2 == 0) {
        printf("Error: Division by zero is not allowed.\n");
    } else {
        result = div(num1, num2);
        printf("%.2f / %.2f = %.2f\n", num1, num2, result);
    }

    return 0;
}