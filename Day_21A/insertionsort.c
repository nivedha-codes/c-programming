#include <stdio.h>
void insertion(int arr[], int n)
{
    int i, j, temp; 
    for(i=1;i<n;i++)
    {
        temp = arr[i];
        j=i-1;
        while(j>=0&&arr[j]>temp)
        {
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=temp;
    }
}
int main()
{
    int arr[50], i, n;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter sorted elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    insertion(arr, n);  
    printf("sorted array:");
    for(i=0;i<n;i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}