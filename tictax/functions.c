#include <stdio.h>
#include <stdlib.h>
#include "function.h"

void printgboard(int row, int colmn, int gameboard[3][3])       // this function prints the board after an input
{
     for (int i = 0; i < 3; i++)        //  column of the 2D array
    {

        for (int j = 0; j < 3; j++)    // row of the 2D array.
        {
            printf("%c ", gameboard[i][j]);   // printing the array
        }
        printf("\n");               // to print the array in a matrix format
    }
}

 void winnercheck ()
 {

        for (int i = 0; i < 3; i++)        // checks for winner on row
            {
                    if ((gameboard [i][0] != '-' && gameboard[i][0] == gameboard[i][1] && gameboard[i][1] == gameboard[i][2]))
                         {
                             if(gameboard[i][0] == 'O' && gameboard[i][1] =='O' && gameboard[i][2] =='O')
                                    {
                                        printf("Player 2 wins");
                                        exit (0);
                                    }
                            else if (gameboard[i][0] == 'X' && gameboard[i][1] =='X' && gameboard[i][2] =='X')
                                {
                                    printf("Player 1 wins");
                                    exit (0);
                                }
                            }


            }

            for (int j = 0; j < 3; j++)
                {
                         if(gameboard [0][j] != '-' && gameboard[0][j] == gameboard[1][j] && gameboard[1][j] == gameboard[2][j])
                            {
                                        if(gameboard[0][j] == 'O' && gameboard[1][j] =='O' && gameboard[2][j] =='O')
                                            {
                                                printf("Player 2 wins");
                                                exit (0);
                                            }
                                        else if (gameboard[0][j] == 'X' && gameboard[1][j] =='X' && gameboard[2][j] =='X')
                                            {
                                            printf("Player 1 wins");
                                            exit (0);
                                            }

                                    }
                    }




                if (( gameboard [0][0] != '-' && gameboard[0][0] == gameboard[1][1] && gameboard[1][1] == gameboard[2][2])||
                            ( gameboard [0][2] != '-' && gameboard [2][0] != '-' &&gameboard[0][2] == gameboard[1][1] && gameboard[1][1] == gameboard[2][0]) )
                            {
                                          if((gameboard[0][0] == 'O' && gameboard[1][1] == 'O' && gameboard[2][2] =='O') ||
                                             gameboard[2][0] == 'O' && gameboard[1][1] == 'O' && gameboard[0][2] =='O')
                                                {
                                                    printf("Player 2 wins");
                                                      exit (0);
                                                }
                                        else if ((gameboard[0][0] == 'X' && gameboard[1][1] == 'X' && gameboard[2][2] =='X') ||
                                                gameboard[2][0] == 'X' && gameboard[1][1] == 'X' && gameboard[0][2] =='X')
                                                    {
                                                        printf("Player 1 wins");
                                                          exit (0);
                                                    }
                     }




 }
