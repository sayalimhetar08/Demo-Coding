#include<stdio.h>
int main()
{
    float height [3]={16.2, 19.3, 20.7};

    printf("Before: %f.\n %f.\n %f.\n", height[0], height[1], height[2]);
    height[0]=43.3;
    height[1]=height[0]+height[2];
    printf("After: %f.\n %f.\n", height[0], height[1]);
    return 0;
}