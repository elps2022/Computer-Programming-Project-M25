#include <stdio.h>
#include <string.h>
#include "cli.h"
#include "logic.h"
#include "board.h"

void trim_line(char*c){
    c[strcspn(c,"\n")]='\0';
}

void twixt(cell_state board[BOARD_SIZE][BOARD_SIZE]){
    int player=1;
    char buffer[200];

    make_board(board);
    printf("Welcome to Twixt! Let's Start the Game:\n");
    printf("Note: Player 1 is red, Player 2 is blue\n");

    while(1){
        print_board(board);
        printf("It's player %d's turn! Please enter a move in the format(row column),enter 'EXIT' to exit or 'RESIGN' to resign\n",player);

        if(fgets(buffer,sizeof(buffer),stdin)==NULL)continue;
        trim_line(buffer);

        if(strcmp(buffer,"EXIT")==0){
            printf("Thank you for playing Twixt!\n");
            break;
        }

        if(strcmp(buffer,"RESIGN")==0){
            printf("Player %d has resigned. Player %d wins!\nThank you for playing Twixt!\n",player,3-player);
            break;
        }

        int row_coord,column_coord;
        if(sscanf(buffer,"%d %d",&row_coord,&column_coord)!=2){
            printf("The input you intered is invalid, please follow the guidelines\n");
            continue;
        } 

        row_coord=change_coord(row_coord);
        column_coord=change_coord(column_coord);

        if(valid_move_check(board,row_coord,column_coord,player)==0){
            printf("The move you made is invalid\n");
            continue;
        }

        if(player==1){
            board[row_coord][column_coord]=RED_STAR;
            player=2;
        }
        else{
            board[row_coord][column_coord]=BLUE_STAR;
            player=1;
        }
    }
}


