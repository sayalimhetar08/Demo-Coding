#include<stdio.h>
void printsquare(int n)
{
    printf("Square of %d is %d\n", n, n*n);
}
int main()
{
    printsquare(4);
    printsquare(9);
    return 0;
}