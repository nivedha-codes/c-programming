#include <stdio.h>
#define MAX_ROWS 100
#define MAX_COLUMNS 100

int add(int num1, int num2)
{
    return num1 + num2;
}
void getinput(int arr[MAX_ROWS][MAX_COLUMNS], int rows, int columns)
{
   for (int i = 0; i < rows; i++)
   {
       for (int j = 0; j < columns; j++)
       {
           printf("The element at row %d and column %d : ", i + 1, j + 1);
           scanf("%d", &arr[i][j]);
       }
   }
}
void rowsumoddeven(int arr[MAX_ROWS][MAX_COLUMNS], int rows, int columns)
{
    for (int i = 0; i < rows; i++)
    {
        int sum = 0;
        for (int j = 0; j < columns; j++)
        {
            sum = add(sum, arr[i][j]);
        }
        printf("sum of row %d: %d\n", i + 1, sum);

        if (sum % 2 == 0)
            printf("(Even)\n");
        else
            printf("(Odd)\n");
    }
}
int main()
{
    int arr[MAX_ROWS][MAX_COLUMNS];
    int rows, columns;
    
    printf("enter number of rows and columns : ");
    scanf("%d %d", &rows, &columns);
    getinput(arr, rows, columns);
    rowsumoddeven(arr, rows, columns);
    return 0;
}