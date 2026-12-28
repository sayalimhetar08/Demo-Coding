#include <stdio.h>

// 'name' is a parameter
void greetUser(char name[]) {
    printf("Welcome %s!\n", name);
}

int main() {
    greetUser("Sayali");
    greetUser("Madhura");
    return 0;
}