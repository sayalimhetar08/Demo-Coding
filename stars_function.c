#include<stdio.h>
void stars(int n)
{
    int i;
    for(i=0; i<=n; i++)
    printf("*");
    printf("\n");
}
int main()
{
    stars(3);
    stars(5);
    stars(7);
    return 0;
}