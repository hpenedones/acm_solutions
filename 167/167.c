#include <stdio.h>

int tab[8][8];
int queens[8][8];
int maxval;

int min(int a, int b) {
    return (a < b ? a : b);
}

void markpoint(int row, int col, int inc) {
    if (row>=0 && row<8 && col>=0 && col<8)
        queens[row][col] += inc;
}

void marklines(int row, int col, int inc) {
    int i;
    int m = min(row, col);
    for (i = 0; i < 8; i++) {
        markpoint(row, i, inc);
        markpoint(i, col, inc);
        markpoint(row+i, col+i, inc);
        markpoint(row-i, col+i, inc);
        markpoint(row+i, col-i, inc);
        markpoint(row-i, col-i, inc);
    }
}

void print() {
    int i,j;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 8; j++) {
            printf("%4d ", queens[i][j]);
        }
        putchar('\n');
    }
    putchar('\n');
}

void max_8_queens(int row, int acc) {
    if (row==8) {
        if (acc>maxval)
            maxval=acc;
        return;
    }
    int j;
    for (j = 0; j < 8; j++) {
        if (queens[row][j] == 0) {
            marklines(row, j, +1);
            max_8_queens(row+1, acc+tab[row][j]);
            marklines(row, j, -1);              
        }
    }

}


int main(int argc, const char *argv[])
{
    int n;
    scanf("%d\n",&n);
    while (n--) {
        int i, j;
        maxval=0;
        for (i = 0; i < 8; i++) {
            for (j = 0; j < 8; j++) {
                scanf("%d\n",&tab[i][j]);
                queens[i][j] = 0;
            }
        }
        max_8_queens(0,0);
        printf("%5d\n", maxval );


    }
    return 0;
}
