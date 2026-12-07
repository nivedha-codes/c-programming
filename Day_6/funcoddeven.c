#include <stdio.h>
#define MAX_ROWS 100
#define MAX_COLUMNS 100

int add(int num1, int num2)
{
    return  num1 + num2;
}
void sumrows(int rows, int columns, int arr[MAX_ROWS][MAX_COLUMNS])
{
    for(int i = 0; i < rows; i++)
    {
        int sum = 0;
        for(int j = 0; j < columns; j++)
        {
            sum = add(sum, arr[i][j]);
        }
        printf("sum of row %d = %d:",i + 1, sum);

        if(sum % 2 == 0)
        printf("(even)\n");
        else
        printf("(odd)\n");
    }
}
int main()
{
    int arr[MAX_ROWS][MAX_COLUMNS];
    int rows, columns;
    printf("Enter rows:\n");
    scanf("%d", &rows);
    printf("Enter columns:\n");
    scanf("%d", &columns);

    for(int i = 0; i < rows; i++)
    {
        for(int j = 0; j < columns; j++)
        {
           printf("Enter element at row %d, column %d:", i + 1, j + 1);
           scanf("%d", &arr[i][j]);
        }
    }

    sumrows(rows, columns, arr);
    return 0;
}