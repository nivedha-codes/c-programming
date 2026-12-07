#include <stdio.h>

int main()
{
    int arr[5] = {2,3,4,5,6,};
    int size = sizeof(arr)/sizeof(arr[0]);
    printf("%d ", size);
    return 0;
}    
