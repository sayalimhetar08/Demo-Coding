#include<stdio.h>
int main()
{
    int a, b, c;
    printf("Enter the three sides of triangle: ");
    scanf("%d %d %d", &a, &b, &c);
    if(a+b<c || b+c<a || a+c<b)
    printf("It is not a triangle");
    else if(a==b==c)
    printf("It is a Equilateral Triangle.");
    else if (a==b || b==c || c==a)
    printf("It is a Isoscales Triangle.");
    else
    printf("It is Scalene Triangle.");
}