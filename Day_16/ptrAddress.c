#include <stdio.h>
int main()
{
    int ptr1 = 10;
    char ptr2 = 'a';
    float ptr3 = 1.1;
    double ptr4 = 1.234567;

    int *p1 = &ptr1;
    char *p2 = &ptr2;
    float *p3 = &ptr3;
    double *p4 = &ptr4;

    printf("%p\n", (void*)p1);
    printf("%p\n", (void*)p2);
    printf("%p\n", (void*)p3);
    printf("%p", (void*)p4);
    return 0;
}