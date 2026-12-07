#include <stdio.h>
int square(int x)
{
    return x * x;
}

int main()
{
    int num;

    printf("Enter a number:");
    scanf("%d", &num);

    int result = square(num);
    printf("square of number is: %d", result, num);
    return 0;
}