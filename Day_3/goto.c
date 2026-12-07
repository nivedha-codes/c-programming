#include <stdio.h>

int main()
{
    int loopcount =0;
    for(int i = 0; i < 6; i++)
    {
        if(i == 3)
        {
            loopcount = i;
            break;
        }
        printf("%d", i);
    }
    
    printf("\nLoop stopped when i= %d",loopcount);

    return 0;

}