#include <stdio.h>
#include <string.h>
int main()
{
    char src[] = "Hello";
    char dest[20];
    strncpy(dest, src, 4);
    dest[4]='\0';
    printf("%s", dest);
    return 0;
}