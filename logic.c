#include "logic.h"
#include "board.h"

int change_coord(int x){
    if(x==1) return 0;
    if(x==24) return BOARD_SIZE-1;
    return x;
}

int red_line_check(int r){
    return (r==1 || r==24);
}

int blue_line_check(int c){
    return (c==1 || c==24);
}

int corner_check(int r,int c){
    if((r==0 && c==0) || (r==0 && c==BOARD_SIZE-1) || (r==BOARD_SIZE-1 && c==0) || (r==BOARD_SIZE-1 && c==BOARD_SIZE-1)) return 1;
    return 0;
}

int empty_check(cell_state board[BOARD_SIZE][BOARD_SIZE],int row,int column){
    return board[row][column]==EMPTY;
}

int valid_move_check(cell_state board[BOARD_SIZE][BOARD_SIZE],int row,int column,int player){
    if(row<0 || row>=BOARD_SIZE || column<0 || column>=BOARD_SIZE)
        return 0;

    if(corner_check(row,column))
        return 0;

    if(red_line_check(row))
        return 0;

    if(blue_line_check(column))
        return 0;

    if(!empty_check(board,row,column))
        return 0;

    if(player==2 && (row==0 || row==BOARD_SIZE-1))
        return 0;

    if(player==1 && (column==0 || column==BOARD_SIZE-1))
        return 0;

    return 1;
}



