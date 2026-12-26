#include<stdio.h>
void checkage(int age)
{
    if (age<18)
    {
        printf("Age is not eligiable to vote.\n", &age);
        return;
    }
    printf("Age is eligiable to vote.\n", &age);
}
    int main()
    {
        int a;
        printf("Enter your age: ");
        scanf("%d", &a);
        checkage(a);
        return 0;
    }
