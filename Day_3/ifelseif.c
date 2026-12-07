#include <stdio.h>

int main()
{
    int age = 20;
    {
        if(age == 10)
            printf("Not eligible to vote");
        else if(age == 15)
            printf("wait for three years");
        else if(age == 20)
            printf("eligible for vote");
        else
            printf("Not a valid age");
    }
    return 0;
}