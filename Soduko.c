/* sudoku.c
   Console Sudoku game: generates a puzzle, lets user play, check, or reveal solution.
   Uses backtracking with randomization to build a valid full board.
   Author: ChatGPT
*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#define N 9

/* Utility: print board (0 as .) */
void print_board(int board[N][N]) {
    printf("    1 2 3   4 5 6   7 8 9\n");
    printf("  +-------+-------+-------+\n");
    for (int r = 0; r < N; r++) {
        printf("%d | ", r+1);
        for (int c = 0; c < N; c++) {
            if (board[r][c] == 0) printf(". ");
            else printf("%d ", board[r][c]);
            if ((c+1) % 3 == 0) printf("| ");
        }
        printf("\n");
        if ((r+1) % 3 == 0) printf("  +-------+-------+-------+\n");
    }
}

/* Check if num can be placed at board[row][col] (no conflicts) */
int safe(int board[N][N], int row, int col, int num) {
    for (int x = 0; x < N; x++) {
        if (board[row][x] == num) return 0;
        if (board[x][col] == num) return 0;
    }
    int startRow = row - row % 3, startCol = col - col % 3;
    for (int r = 0; r < 3; r++)
        for (int c = 0; c < 3; c++)
            if (board[startRow+r][startCol+c] == num) return 0;
    return 1;
}

/* Find empty cell; returns 1 if found, sets row/col; else 0 */
int find_empty(int board[N][N], int *row, int *col) {
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++)
            if (board[r][c] == 0) {
                *row = r; *col = c; return 1;
            }
    return 0;
}

/* Backtracking solver (used also to generate full board) */
int solve_board(int board[N][N]) {
    int row, col;
    if (!find_empty(board, &row, &col)) return 1; // solved

    int nums[9];
    for (int i = 0; i < 9; i++) nums[i] = i+1;
    // shuffle nums for variety
    for (int i = 8; i > 0; i--) {
        int j = rand() % (i+1);
        int t = nums[i]; nums[i] = nums[j]; nums[j] = t;
    }

    for (int i = 0; i < 9; i++) {
        int num = nums[i];
        if (safe(board, row, col, num)) {
            board[row][col] = num;
            if (solve_board(board)) return 1;
            board[row][col] = 0;
        }
    }
    return 0;
}

/* Generate a full valid board */
void generate_full_board(int board[N][N]) {
    // initialize zeros
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++) board[r][c] = 0;

    // To seed board faster and diversify, fill diagonal 3x3 boxes first
    for (int k = 0; k < 3; k++) {
        int startR = k*3, startC = k*3;
        int nums[9];
        for (int i = 0; i < 9; i++) nums[i] = i+1;
        // shuffle
        for (int i = 8; i > 0; i--) {
            int j = rand() % (i+1);
            int t = nums[i]; nums[i] = nums[j]; nums[j] = t;
        }
        int idx = 0;
        for (int r = 0; r < 3; r++)
            for (int c = 0; c < 3; c++)
                board[startR + r][startC + c] = nums[idx++];
    }

    // Solve to fill rest
    if (!solve_board(board)) {
        fprintf(stderr, "Failed to generate full board (this should be rare). Retrying.\n");
        // If solve failed (unlikely), try again
        generate_full_board(board);
    }
}

/* Remove K cells randomly to make a puzzle. original matrix holds clues (1) or not (0) */
void make_puzzle(int board[N][N], int puzzle[N][N], int original[N][N], int K) {
    // copy full board into puzzle
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++) {
            puzzle[r][c] = board[r][c];
            original[r][c] = 1; // initially all are original
        }

    int removed = 0;
    while (removed < K) {
        int r = rand() % N;
        int c = rand() % N;
        if (puzzle[r][c] == 0) continue;
        puzzle[r][c] = 0;
        original[r][c] = 0;
        removed++;
    }
}

/* Check whether the current board is a valid complete solution */
int board_complete_and_valid(int board[N][N]) {
    // every cell filled and valid
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++) {
            int v = board[r][c];
            if (v < 1 || v > 9) return 0;
            // temporarily clear cell to reuse safe()
            board[r][c] = 0;
            int ok = safe(board, r, c, v);
            board[r][c] = v;
            if (!ok) return 0;
        }
    return 1;
}

/* Copy board */
void copy_board(int src[N][N], int dest[N][N]) {
    for (int r = 0; r < N; r++)
        for (int c = 0; c < N; c++) dest[r][c] = src[r][c];
}

/* Simple command help */
void print_help() {
    printf("Commands:\n");
    printf("  r c v   -> place 'v' at row r and column c (1-based). Use v=0 to clear a non-clue cell.\n");
    printf("  check   -> check if your current board is a valid and complete solution\n");
    printf("  show    -> reveal the full solution (game over)\n");
    printf("  help    -> show this help\n");
    printf("  quit    -> exit\n");
}

/* Main play loop */
int main(void) {
    srand((unsigned int)time(NULL));

    int full[N][N];
    generate_full_board(full);

    // difficulty: number of removed cells (K). 40-50 is typical for medium-hard
    int K;
    printf("Welcome to Sudoku (console).\n");
    printf("Choose difficulty (enter number 1-3):\n");
    printf("  1) Easy   (~35 removed)\n");
    printf("  2) Medium (~45 removed)\n");
    printf("  3) Hard   (~55 removed)\n");
    int diff = 2;
    if (scanf("%d", &diff) != 1) diff = 2;
    while (getchar() != '\n'); // clear rest of line

    if (diff == 1) K = 35;
    else if (diff == 3) K = 55;
    else K = 45;

    int puzzle[N][N], original[N][N];
    make_puzzle(full, puzzle, original, K);

    int working[N][N];
    copy_board(puzzle, working);

    printf("Puzzle generated. Enter commands. Type 'help' for instructions.\n\n");
    print_board(working);
    print_help();

    char cmd[64];
    while (1) {
        printf("\n> ");
        if (!fgets(cmd, sizeof(cmd), stdin)) break;
        // trim newline
        char *nl = strchr(cmd, '\n'); if (nl) *nl = '\0';
        if (strlen(cmd) == 0) continue;

        if (strcmp(cmd, "help") == 0) {
            print_help();
            continue;
        }
        if (strcmp(cmd, "quit") == 0) {
            printf("Bye!\n");
            break;
        }
        if (strcmp(cmd, "show") == 0) {
            printf("Full solution:\n");
            print_board(full);
            printf("Game over. Exiting.\n");
            break;
        }
        if (strcmp(cmd, "check") == 0) {
            if (board_complete_and_valid(working)) {
                printf("Congratulations — your board is a valid complete solution!\n");
                print_board(working);
                break;
            } else {
                printf("Not solved or not valid yet. Keep trying.\n");
            }
            continue;
        }

        // attempt to parse three integers
        int r, c, v;
        int parsed = sscanf(cmd, "%d %d %d", &r, &c, &v);
        if (parsed == 3) {
            if (r < 1 || r > 9 || c < 1 || c > 9 || v < 0 || v > 9) {
                printf("Invalid input. Rows and cols are 1..9, value 0..9.\n");
                continue;
            }
            r--; c--;
            if (original[r][c]) {
                printf("Cell (%d,%d) is a clue and cannot be changed.\n", r+1, c+1);
                continue;
            }
            if (v == 0) {
                working[r][c] = 0;
                print_board(working);
                continue;
            }
            if (!safe(working, r, c, v)) {
                printf("Placing %d at (%d,%d) conflicts with existing numbers.\n", v, r+1, c+1);
                continue;
            }
            working[r][c] = v;
            print_board(working);
            // optionally check immediate win
            if (board_complete_and_valid(working)) {
                printf("Nice! You completed the puzzle correctly. Congratulations!\n");
                break;
            }
            continue;
        }

        printf("Unknown command. Type 'help' for instructions.\n");
    }

    return 0;
}
