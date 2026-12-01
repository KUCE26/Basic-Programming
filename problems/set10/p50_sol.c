#include <stdio.h>

void row_max(int (*m)[4], int rows) {
    int i, j, mx;
    printf("행별 최댓값: ");
    for (i = 0; i < rows; i++) {
        mx = *(*(m + i));
        for (j = 1; j < 4; j++)
            if (*(*(m + i) + j) > mx) mx = *(*(m + i) + j);
        printf("%d", mx);
        if (i < rows - 1) printf(" ");
    }
    printf("\n");
}

int best_row(int (*m)[4], int rows) {
    int i, j, s, best = 0, bs = -1;
    for (i = 0; i < rows; i++) {
        s = 0;
        for (j = 0; j < 4; j++) s += *(*(m + i) + j);
        if (s > bs) { bs = s; best = i; }
    }
    return best;
}

int main(void) {
    int g[5][4], r, i, j, b, s = 0;
    scanf("%d", &r);
    for (i = 0; i < r; i++)
        for (j = 0; j < 4; j++) scanf("%d", &g[i][j]);
    row_max(g, r);
    b = best_row(g, r);
    for (j = 0; j < 4; j++) s += g[b][j];
    printf("합이 가장 큰 행: %d번 (합 %d)\n", b + 1, s);
    printf("거꾸로:\n");
    for (i = r - 1; i >= 0; i--) {
        for (j = 0; j < 4; j++) printf("%4d", g[i][j]);
        printf("\n");
    }
    return 0;
}
