#include<stdio.h>
#include<math.h>
void thrm(int a, int b, int *hypo, int *slope)
{
    *hypo = sqrt(a*a + b*b);
    *slope = -b/a;
}
int main()
{
    int x, y, h, s;
    printf("Enter the height & base: ");
    scanf("%d %d", &x, &y);
    thrm(x, y, &h, &s);
    printf("slope = %d\n", s);
    printf("Hypotense = %d\n", h);
    return 0;
}