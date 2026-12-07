#include <stdio.h>

int add(int x, int y)
{
    return x + y;
}

int main()
{
    int num1, num2;
    printf("Enter the number 1:\n");
    printf("Enter the number 2:\n");
    int result = add(num1, num2);
    printf("The sum is: %d", result, num1, num2);
    return 0;
}