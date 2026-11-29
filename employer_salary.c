#include<stdio.h>
int main()
{
    float basic, hra, da, total;
    printf("Enter the Basic Salary: ");
    scanf("%f", &basic);
    hra=0.2*basic;
    da=1.5*basic;
    total=basic+da+hra;
    printf("The Calculated hra is: %0.2f\n", hra);
    printf("The Calculated da is: %0.2f\n", da);
    printf("The Calculated basic is: %0.2f\n", basic);
    return 0;
}