#include <stdio.h>

int k;
int Q[21];
int S[21];
int R[41];
int L[41];
int cnt = 0;

void out(void) {
    int j;
    cnt++;
    printf("N%d: (", cnt);
    for (j = 1; j <= k; j++)
        printf("%d%s", Q[j], j < k ? ", " : "");
    printf(")\n");
}

void Queen(int j) {
    int i;
    if (j > k) {
        out();
        return;
    }
    for (i = 1; i <= k; i++) {
        if (!S[i] && !R[i - j + 20] && !L[i + j]) {
            Q[j] = i;
            S[i] = 1;
            R[i - j + 20] = 1;
            L[i + j] = 1;

            Queen(j + 1);

            S[i] = 0;
            R[i - j + 20] = 0;
            L[i + j] = 0;
        }
    }
}

int main(void) {
    printf("k = ");
    scanf("%d", &k);
    Queen(1);
    printf("cnt = %d\n", cnt);
    return 0;
}
