#include<stdio.h>
int main()
{
    int a[4]={5, 10, 15, 20};
    int i;
    for (i=0; i<4; i++)
    {
        printf("%d is the element of the %d", a[i], i);
    }
    return 0;
}