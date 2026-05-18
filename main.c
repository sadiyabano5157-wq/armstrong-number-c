#include<stdio.h>

int main()
{
    int n, cube, digit;
    int temp, sum = 0;

    printf("Enter a number\n");
    scanf("%d", &n);

    temp = n;

    while(n > 0)
    {
        digit = n % 10;
        cube = digit * digit * digit;
        sum = sum + cube;
        n = n / 10;
    }

    if(sum == temp)
    {
        printf("Armstrong number\n");
    }
    else
    {
        printf("Not Armstrong number\n");
    }

    return 0;
}
