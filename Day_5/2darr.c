#include <stdio.h>
#define MAX_ROW 100
#define MAX_COLUMN 100
int main()
{
    int arr[MAX_ROW][MAX_COLUMN];
    int rows, columns;
    printf("Enter number of rows elements:\n");
            scanf("%d", &rows);

    printf("enter number of columns elements:\n");
            scanf("%d", &columns);

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < columns; j++)
        {
            printf("Enter element at row %d, column %d:", i + 1, j + 1);
            scanf("%d", &arr[i][j]);
        }
    }
    printf("The array is:\n");

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < columns; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}