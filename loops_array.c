#include<stdio.h>
int main()
{
    int marks[5]={70, 85, 60, 90, 75};
    int i;
    printf("Marks of 5 Students: %d, %d, %d, %d, %d\n", marks[0], marks[1], marks[2], marks[3], marks[4]);
    for(i=0; i<5; i++);
    printf("marks[%d]=%d\n", i, marks[i]);
    return 0;
}