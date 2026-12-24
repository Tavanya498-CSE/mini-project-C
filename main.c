#include <stdio.h>
#include <stdlib.h>
#include <time.h>
char board[3][3];
void initializeBoard();
void displayBoard();
void playerMove();
void computerMove();
int checkWinner();
int checkDraw();
int main()
{
    int winner, choice;
    srand(time(0));
    do
    {
        initializeBoard();
        winner = 0;
        printf("\n===== TIC TAC TOE GAME =====\n");
        printf("You are X and Computer is O\n");
        while (winner == 0)
        {
            displayBoard();
            playerMove();
            winner = checkWinner();
            if (winner == 1)
                break;
            if (checkDraw())
                break;
            computerMove();
            winner = checkWinner();
            if (winner == 2)
                break;
            if (checkDraw())
                break;
        }
        displayBoard();
        if (winner == 1)
     printf("\nCongratulations! You win!\n");
        else if (winner == 2)
            printf("\nComputer wins! Better luck next time.\n");
        else
            printf("\nThe game is a draw!\n");
        printf("\nDo you want to play again? (1 = Yes, 0 = No): ");
        scanf("%d", &choice);
    } while (choice == 1);
    printf("\nThank you for playing!\n");
    return 0;
}
void initializeBoard()
{
    int i, j, count = 1;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            board[i][j] = count + '0';
            count++;
        }
    }
}
void displayBoard()
{
    int i, j;
    printf("\n");
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf(" %c ", board[i][j]);
            if (j < 2)
                printf("|");
        }
        printf("\n");
        if (i < 2)
            printf("---+---+---\n");
    }
}
void playerMove()
{
    int position, row, col;

    while (1)
    {
        printf("\nEnter your position (1-9): ");
        scanf("%d", &position);

        if (position < 1 || position > 9)
        {
            printf("Invalid position! Try again.\n");
            continue;
        }
        row = (position - 1) / 3;
        col = (position - 1) % 3;

        if (board[row][col] == 'X' || board[row][col] == 'O')
        {
            printf("Position already occupied! Try again.\n");
        }
        else
        {
            board[row][col] = 'X';
            break;
        }
    }
}
void computerMove()
{
    int position, row, col;
    printf("\nComputer is making a move...\n");
    while (1)
    {
        position = rand() % 9 + 1;
        row = (position - 1) / 3;
        col = (position - 1) % 3;
        if (board[row][col] != 'X' && board[row][col] != 'O')
        {
            board[row][col] = 'O';
            break;
        }
    }
}
int checkWinner()
{
    int i;
    for (i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
        {
            if (board[i][0] == 'X')
                return 1;
            if (board[i][0] == 'O')
                return 2;
        }
        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
        {
            if (board[0][i] == 'X')
                return 1;
            if (board[0][i] == 'O')
                return 2;
        }
    }
    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
    {
        if (board[0][0] == 'X')
            return 1;
        if (board[0][0] == 'O')
            return 2;
    }
    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
    {
        if (board[0][2] == 'X')
            return 1;
        if (board[0][2] == 'O')
            return 2;
    }
    return 0;
}
int checkDraw()
{
    int i, j;
    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return 0;
        }
    }
    return 1;
}
