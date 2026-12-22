#include <stdio.h>

void displayName(char name[])
{
    printf("Your name is: %s\n", name);
}

int main()
{
    char name[50];

    printf("Enter your name: ");
    scanf(" %49[^\n]", name);

    displayName(name);

    return 0;
}