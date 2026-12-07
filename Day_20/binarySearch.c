#include <stdio.h>
#include <stdio.h>
void binarySearch(int arr[], int n, int key)
{
    int low, high, mid;

    low = 0;
    high = n-1;

    while(low <= high)
    {
        mid = (low + high)/2;

        if(arr[mid]==key)
        {
            printf("Element found at position %d", mid);
            return;
        }
        else if(key < arr[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }
    printf("Element not found");
}
int main()
{
    int arr[50];
    int n, i, key;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter sorted elements: ");
    for(i=0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    printf("Enter element to search:");
    scanf("%d", &key);

    binarySearch(arr, n, key);

    
    return 0;
}