#include <stdio.h>
#include <string.h>
int main()
{
    char s1[10] = "hello";
    char s2[10] = " world";
    strncat(s1, s2, 4);
    s2[4] = '\0';
    printf("%s", s1);
    return 0;
}