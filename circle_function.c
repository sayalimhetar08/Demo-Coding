#include<stdio.h>
void area(float r)
{
    float area;
    area = 3.14*r*r;
}
int main()
{
    float rad, result;
    printf("Enter the radius of circle: ");
    scanf("%2lf", &rad);
    area(rad);
    printf("The area of cicle is: %2lf", result);
    return 0;
}