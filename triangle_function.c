#include<stdio.h>
void area(int h, int b)
{
    float area;
    area = 0.5*h*b;
}
int main()
{
    float h, b;
    printf("Enter the height & base of triangle: ");
    scanf("%lf %lf", &h, &b);
    area(h, b);
    printf("The area of a triangle is: %lf", area);
    return 0;
}