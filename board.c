#include <stdio.h>
#include "board.h"

typedef enum cell_state{
    EMPTY=0,
    RED_STAR,
    BLUE_STAR,
    RED_LINE,
    BLUE_LINE,
    INVALID_CELL
}cell_state;


void print_cell(cell_state c){
    if(c==EMPTY)printf("* ");
    else if(c==RED_STAR)printf("\033[31m*\033[0m ");
    else if(c==BLUE_STAR)printf("\033[34m*\033[0m ");
    else if(c==RED_LINE)printf("\033[31m-\033[0m ");
    else if(c==BLUE_LINE)printf("\033[34m|\033[0m ");
    else printf("  ");
}

void make_board(cell_state board[BOARD_SIZE][BOARD_SIZE]){
    for(int i=0;i<BOARD_SIZE;i++){
        for(int j=0;j<BOARD_SIZE;j++){
            if((i==0&&j==0)||(i==0&&j==BOARD_SIZE-1)||
               (i==BOARD_SIZE-1&&j==0)||(i==BOARD_SIZE-1&&j==BOARD_SIZE-1)){
                board[i][j]=INVALID_CELL;
            }
            else if(i==1||i==BOARD_SIZE-2){
                if(j==1||j==BOARD_SIZE-2)board[i][j]=INVALID_CELL;
                else board[i][j]=RED_LINE;
            }
            else if(j==1||j==BOARD_SIZE-2){
                if(i==1||i==BOARD_SIZE-2)board[i][j]=INVALID_CELL;
                else board[i][j]=BLUE_LINE;
            }
            else{
                board[i][j]=EMPTY;
            }
            
            if((i==0 && j==1)||(i==0 && j==BOARD_SIZE-2) || (j==0 && i==1)||(j==0 && i==BOARD_SIZE-2)){
                board[i][j]=INVALID_CELL;
            }
            if((i==BOARD_SIZE-1 && j==1)||(i==BOARD_SIZE-1 && j==BOARD_SIZE-2)||(j==BOARD_SIZE-1 && i==1)||(j==BOARD_SIZE-1 && i==BOARD_SIZE-2)){
                board[i][j]=INVALID_CELL;
            }
        }
    }
}

void print_board(cell_state board[BOARD_SIZE][BOARD_SIZE]){
    for(int i=0;i<BOARD_SIZE;i++){
        for(int j=0;j<BOARD_SIZE;j++){
            print_cell(board[i][j]);
        }
        printf("\n");
    }
}
