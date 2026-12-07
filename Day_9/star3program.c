#include <stdio.h>

int main()
{
    int num;
    // printf("memory address of num %d",num);
    printf("Enter a number:");
    scanf("%d", &num);
    // printf("memory address of num %d",num);
    for(int i = 1; i <= num; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            printf(" ");
        }
        for(int k = num; k >= i; k--)
        {
        printf("*");
         
        }
        printf("\n");
    }
    return 0;
}