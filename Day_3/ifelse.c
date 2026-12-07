#include <stdio.h>
int main()
{
    int age = 16;
    if(age <= 10)
    {
        printf("you is a kid ");
    }
    else if(10 < age < 18 )
    {
        printf("Not eligible for vote");
    }
    else if(age > 18)
    {
        printf("Eligible for vote");
    }
    return 0;
}