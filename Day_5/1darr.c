#include <stdio.h>
#define MAX_SIZE 100
int main() 
{
    int arr[MAX_SIZE];
    int size;
    printf("Enter number of elements:\n");
    scanf("%d", &size);

    for(int i = 0; i < size; i++) 
    {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Array elements are:\n");

    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}