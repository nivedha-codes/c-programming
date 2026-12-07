#include <stdio.h>

int main()
{
    int age = 16;
    switch(age)
    {
        case 16:
            printf("you are a kid");
            
        case 15:
            printf("Not eligible to vote");
            
        case 18:
            printf("eligible to vote");
            
        default:
            printf("invalid age");
            
    }
    return 0;
}