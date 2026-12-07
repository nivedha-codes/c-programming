#include <stdio.h>

int main()
{
    int age = 11;
    {
        if(age > 18)
        {
            if(age > 60)
                printf("Eligible for vote(senior citizen)");
            else
            printf("eligible for vote");
        }
        else
        {
            printf("Not eligible fo vote(under 18)\n");
            if(age < 18)
                printf("teenager\n");
            else
                printf("Not a teenager\n");
        }
    }
    return 0;
}