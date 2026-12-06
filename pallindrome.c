#include<stdio.h>
int main()
{
    int reversenumber=0;
    int num, original, digit;
    printf("Enter the number: ");
    scanf("%d", &num);
    original=num;
    while(num>0);
    {
       digit=num%10;
       reversenumber=reversenumber*10 + digit;
       num/=10;
    }
    if (original==reversenumber)
    printf("%d is a Pallindrome.\n", original);
    else
    printf("%d is not Pallindrome.\n", original);
    return 0;
    
}