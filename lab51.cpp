#include <stdio.h>

int k;
int a[21][21];
int cnt = 0;

int ok(int row, int col) {
    int i, j;
    for (i = 0; i < row; i++)
        if (a[i][col]) return 0;
    for (i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (a[i][j]) return 0;
    for (i = row - 1, j = col + 1; i >= 0 && j < k; i--, j++)
        if (a[i][j]) return 0;
    return 1;
}

void out(void) {
    int i, j;
    cnt++;
    printf("N%d:\n", cnt);
    for (i = 0; i < k; i++) {
        for (j = 0; j < k; j++)
            printf("%c ", a[i][j] ? 'Q' : '.');
        printf("\n");
    }
    printf("\n");
}

void rec(int row) {
    int col;
    if (row == k) {
        out();
        return;
    }
    for (col = 0; col < k; col++) {
        if (ok(row, col)) {
            a[row][col] = 1;
            rec(row + 1);
            a[row][col] = 0;
        }
    }
}

int main(void) {
    printf("k = ");
    scanf("%d", &k);
    rec(0);
    printf("cnt = %d\n", cnt);
    return 0;
}
