#include <stdio.h>

struct Student {
    char name[50];
    int marks;
};

void printStudent(struct Student s) {
    printf("Name: %s | Marks: %d\n", s.name, s.marks);
}

int main() {
    struct Student s1 = {"Sayali", 92};
    printStudent(s1);
    return 0;
}