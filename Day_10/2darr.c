#include <stdio.h>
int main()
{
    int arr[3][3] = {{0,1,6},{2,3,7},{4,8,5}};
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    return 0;
}