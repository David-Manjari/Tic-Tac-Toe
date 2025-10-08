#include <stdio.h>
#include <stdlib.h>
#include "function.h"

void arithmetic();
void printgboard();
int gameboard [3][3];
void winnercheck();  // this snippet checks if a winner has been found and exits the program



int main()
{
    // code snippet to create an array and initialize it

    for (int i = 0; i < 3; i++)        //  column of the 2D array
    {

        for (int j = 0; j < 3; j++)    // row of the 2D array.
        {
            gameboard[i][j] = '-';      //initializing output of the 2D array
            printf("%c ", gameboard[i][j]);   // printing the array
        }
        printf("\n");               // to print the array in a matrix format
    }

    // Code to take input from the user and input their choices into the array
    int choice,row,colmn;
    int previous = -1;
    for (int i = 0; i <= 8; i++ ) // initialize the number of moves required
        {
        if(i %2 == 0)              // parameters for distributing moves between 2 players
            {
                 if (i >= 5)
                    {
                        winnercheck();
                    }
                printf("Player 1, enter a number between 0-8 \n");
                scanf("%d", &choice);   // takes players move and stores it in the choice parameter

                    if (previous == choice)  // checks if the number has already been entered by any player
                    {
                              if (i >= 5)
                                {
                                 winnercheck();
                                }
                        printf(" Player 1 Enter a different Number\n");
                         scanf("%d", &choice);
                         row = choice / 3;
                        colmn = choice % 3;
                        gameboard [row][colmn] = 'O'; // takes the character O and stores it in the position marked by the row and colmn values
                        printgboard(row,colmn,gameboard);
                    }

                    else
                        {

                            row = choice / 3;
                            colmn = choice % 3;
                            gameboard [row][colmn] = 'X'; // takes the character X and stores it in the position marked by the row and colmn values
                            printgboard(row,colmn,gameboard);
                        }

            }
        else
            {
                if (i >= 4)
                        {
                            winnercheck();
                        }
                printf("Player 2, enter a number between 0-8 \n");
                scanf("%d", &choice);   // takes players move and stores it in the choice parameter

                    if (previous == choice)  // checks if the number has already been entered by any player
                        {
                            if (i >= 4)
                                {
                                winnercheck();
                                }
                            printf("Player 2 Enter a different Number\n");
                             scanf("%d", &choice);
                             row = choice / 3;
                            colmn = choice % 3;
                            gameboard [row][colmn] = 'O'; // takes the character O and stores it in the position marked by the row and colmn values
                            printgboard(row,colmn,gameboard);

                        }

                    else
                        {
                            row = choice / 3;
                            colmn = choice % 3;
                            gameboard [row][colmn] = 'O'; // takes the character O and stores it in the position marked by the row and colmn values
                            printgboard(row,colmn,gameboard);
                        }


            }
        previous = choice;
            if(i>7)
            winnercheck();
        }


    printf("%\n");
    printgboard(row,colmn,gameboard);

}
