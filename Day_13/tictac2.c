#include <stdio.h>

char arr[3][3] = {{'1','2','3'},{'4','5','6'},{'7','8','9'}};
void board()
{
    for(int i = 0; i < 3; i++)
    {
        for(int j = 0; j < 3; j++)
        {
            printf("%c ", arr[i][j]);
        }
        printf("\n");
    }
}

int checkwinner()
{
    for(int i = 0; i < 3; i++)
    {
        if(arr[i][0]==arr[i][1] && arr[i][1]==arr[i][2])
        {
        return arr[i][0];
        }
    }
    for(int i = 0; i < 3; i++)
    {
        if(arr[0][i]==arr[1][i] && arr[1][i]==arr[2][i])
        {
        return arr[0][i];
        }
    }
    if(arr[0][0]==arr[1][1] && arr[1][1]==arr[2][2])
    return arr[0][0];
    else if(arr[0][2]==arr[1][1] && arr[1][1]==arr[2][0])
    {
    return arr[0][2];
    }
    return ' ';
}
int inputforx()
{
    int posx;
    while(1)
    {
        printf("Player X enter the position: ");

        if(scanf("%d",&posx) != 1)
        {
            printf("Invalid input! Try again!\n");
            while(getchar() != '\n');
            continue;
        }

        if(posx < 1 || posx > 9)
        {
            printf("Invalid input! Try again!\n");
            continue;
        }

        for(int i = 0; i < 3; i++)
        {
            for(int j = 0; j < 3; j++)
            {
                if(arr[i][j] == posx + '0')
                {
                    arr[i][j] = 'X';
                    return posx;
                }
            }
        }

        printf("Position already used! Try again!\n");
    }
}
int inputfory()
{
    int posy;
    while(1)
    {
        printf("Player O enter the position: ");

        if(scanf("%d",&posy) != 1)
        {
            printf("Invalid input! Try again!\n");
            while(getchar() != '\n');
            continue;
        }

        if(posy < 1 || posy > 9)
        {
            printf("Invalid input! Try again!\n");
            continue;
        }

        for(int i = 0; i < 3; i++)
        {
            for(int j = 0; j < 3; j++)
            {
                if(arr[i][j] == posy + '0')
                {
                    arr[i][j] = 'O';
                    return posy;
                }
            }
        }

        printf("Position already used! Try again!\n");
    }
}
void turn(int t)
{
    if(t%2 == 0)
    {
        inputforx();
    }
    else
    {
        inputfory();
    }
}
int main()
{
    int t = 0;
    int win;

    while(t < 9)
    {
        board();
        turn(t);
        win = checkwinner();
        if(win == 'X')
        {
            board();
            printf("Player X wins!\n");
            return 0;
        }
        else if(win == 'O')
        {
            board();
            printf("Player O wins!\n");
            return 0;
        }
        t++;
    }
    printf("The game is draw!\n");
    board();
    printf("Game over");
    return 0;
}