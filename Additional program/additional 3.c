
#include <stdio.h>

char board[3][3];

void initBoard(void)
{
    int i, j;
    char pos = '1';

    for (i = 0; i < 3; i++)
        for (j = 0; j < 3; j++)
            board[i][j] = pos++;
}

void display(void)
{
    int i;

    printf("\n");

    for (i = 0; i < 3; i++)
    {
        printf(" %c | %c | %c\n",
               board[i][0], board[i][1], board[i][2]);

        if (i < 2)
            printf("---|---|---\n");
    }

    printf("\n");
}

/* Make a move */
int makeMove(int pos, char mark)
{
    int r, c;

    if (pos < 1 || pos > 9)
        return 0;

    r = (pos - 1) / 3;
    c = (pos - 1) % 3;

    if (board[r][c] == 'X' || board[r][c] == 'O')
        return 0;

    board[r][c] = mark;

    return 1;
}

/* Check winner */
int checkWin(void)
{
    int i;

    for (i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return 1;

        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return 1;
    }

    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return 1;

    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return 1;

    return 0;
}

/* Main function */
int main()
{
    int pos, turn = 0;
    char mark;

    initBoard();

    while (turn < 9)
    {
        display();

        mark = (turn % 2 == 0) ? 'X' : 'O';

        printf("Player %c, enter position (1-9): ", mark);
        scanf("%d", &pos);

        if (!makeMove(pos, mark))
        {
            printf("Invalid move! Try again.\n");
            continue;
        }

        if (checkWin())
        {
            display();
            printf("Player %c wins!\n", mark);
            return 0;
        }

        turn++;
    }

    display();

    printf("Game Draw!\n");

    return 0;
}
