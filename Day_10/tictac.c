#include <stdio.h>
void board()
{
    int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};

    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
           printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
int inputforx(int posx)
{
    printf("Player X enter the position:");
    scanf("%d",&posx);
    return posx;
}
int inputfory(int posy)
{
    printf("Player O enter the position:");
    scanf("%d",&posy);
}
int main()
{
    int posx, posy;
    board();
    posx=inputforx(posx);
    printf("%d",posx);
    posy=inputfory(posy);
    printf("%d",posy);
//     int arr[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
//     int i, pos, r, c;
//     for(i = 0; i < 9; i++);
//     {
//         if(i%2==0)
//         {
//             printf("The player X enter the position:");
//             scanf("%d",&pos);
//             for(r = 0; r < 3; r++)
//             {
//                 for(c = 0; c < 3; c++)
//                 {

//                 }
//             }
//         }
//         else
//         {
//             printf("The player O enter the position:");
//             scanf("%d",&pos);
//             for(r = 0; r < 3; r++)
//             {
//                 for(c = 0; c < 3; c++)
//             }
//         }
//     }

}