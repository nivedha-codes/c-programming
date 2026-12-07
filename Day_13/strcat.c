#include <stdio.h>
#include <string.h>

int main()
{
    char s1[10] = "hello";
    char s2[10] = " World";
    
    strcat(s1, s2);
    printf("%s ", s1);
    return 0;
}