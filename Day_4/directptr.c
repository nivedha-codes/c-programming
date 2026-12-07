#include <stdio.h>
 int main()
 {
    int var = 10;
    int* ptr = &var;
    printf("%p ", ptr);
    return 0;
 }