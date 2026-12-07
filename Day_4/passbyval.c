#include <stdio.h>
void func(int val)
{
    val = 123;
}
int main()
{
    int x = 4;
    func(x);
    printf("%d ", x);
    return 0;
}