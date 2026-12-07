#include <stdio.h>
int main()
{
    int num;
    printf("Enter a number:");
    scanf("%d", &num);
    
    while(num!= 1)
    {
        printf("%d\t", num);
        if(num%2==0)
        {
            num = num/2;
        }
        else
        {
            num = num*3+1;
        }
    }
    printf("%d\n", num);
    printf("The program is Done.");
    return 0;
}