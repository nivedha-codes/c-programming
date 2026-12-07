#include <stdio.h>
void func(int* val)
{
    *val = 123;
}
int main()
{
    int x = 1;
    func(&x);
    printf("%d ", x);
    return 0;
}