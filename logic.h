#ifndef LOGIC_H
#define LOGIC_H

#include "board.h"

int change_coord(int x);
int red_line_check(int r);
int blue_line_check(int c);
int corner_check(int r,int c);
int empty_check(cell_state board[BOARD_SIZE][BOARD_SIZE],int row,int column);
int valid_move_check(cell_state board[BOARD_SIZE][BOARD_SIZE],int row,int column,int player);

#endif

