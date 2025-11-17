#ifndef BOARD_H
#define BOARD_H

#define BOARD_SIZE 26

typedef enum cell_state{
    EMPTY=0,
    RED_STAR,
    BLUE_STAR,
    RED_LINE,
    BLUE_LINE,
    INVALID_CELL
}cell_state;

void print_cell(cell_state c);
void make_board(cell_state board[BOARD_SIZE][BOARD_SIZE]);
void print_board(cell_state board[BOARD_SIZE][BOARD_SIZE]);

#endif
