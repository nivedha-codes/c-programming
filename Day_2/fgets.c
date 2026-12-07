#include <stdio.h>
int main()
{
    char name[20];
    printf("enter the name:");
    fgets(name, sizeof(name), stdin);
    printf("hello, %s",name);
    return 0;
}