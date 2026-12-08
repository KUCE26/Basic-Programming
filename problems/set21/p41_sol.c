#include <stdio.h>

int main(void) {
    int n, x, y;
    int board[10][10] = {0};
    int i, j;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d %d", &x, &y);
        board[x][y] = 1;
    }

    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            printf("%d ", board[i][j]);
        }
        printf("\n");
    }

    return 0;
}
