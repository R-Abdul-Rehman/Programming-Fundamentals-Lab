#include <stdio.h>
#include "triangle_routines.h" // Include the provided helper functions

#define NHOLES 15
#define NMOVES 36


int moves[NMOVES][3] = {
    {0, 1, 3}, {3, 1, 0},
    {0, 2, 5}, {5, 2, 0},
    {1, 3, 6}, {6, 3, 1},
    {1, 4, 8}, {8, 4, 1},
    {2, 4, 7}, {7, 4, 2},
    {2, 5, 9}, {9, 5, 2},
    {3, 6, 10}, {10, 6, 3},
    {3, 7, 12}, {12, 7, 3},
    {4, 7, 11}, {11, 7, 4},
    {4, 8, 13}, {13, 8, 4},
    {5, 8, 12}, {12, 8, 5},
    {5, 9, 14}, {14, 9, 5},
    {6, 7, 8}, {8, 7, 6},
    {7, 8, 9}, {9, 8, 7},
    {10, 11, 12}, {12, 11, 10},
    {11, 12, 13}, {13, 12, 11},
    {12, 13, 14}, {14, 13, 12}
};


int npegs(int board[]) {
    int count = 0;
    for (int i = 0; i < NHOLES; i++) {
        if (board[i]) count++;
    }
    return count;
}

// Check if a move is valid on the current board
int valid_move(int board[], int move[]) {
    int from = move[0], over = move[1], to = move[2];
    return board[from] == 1 && board[over] == 1 && board[to] == 0;
}

// Make a move: update the board
void make_move(int board[], int move[]) {
    board[move[0]] = 0; 
    board[move[1]] = 0; 
    board[move[2]] = 1; 
}


void unmake_move(int board[], int move[]) {
    board[move[0]] = 1;
    board[move[1]] = 1; 
    board[move[2]] = 0;
}

// Recursive function to solve the board
int solve(int board[]) {
    
    if (npegs(board) == 1) {
        triangle_print(board); 
        return 1;
    }

    for (int i = 0; i < NMOVES; i++) {
        if (valid_move(board, moves[i])) {
            make_move(board, moves[i]);
            if (solve(board)) {
                triangle_print(board); 
                unmake_move(board, moves[i]);
                return 1;
            }
            unmake_move(board, moves[i]);
        }
    }

    return 0; 
}


int main() {
    int board[NHOLES];

    triangle_input(board); 

    if (!solve(board)) {
        printf("No solution found.\n");
    }

    return 0;
}
