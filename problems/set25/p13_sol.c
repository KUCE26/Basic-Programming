#include <stdio.h>

int main(void) {
    int m[2][3];
    int i, j;
    int total = 0;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &m[i][j]);
        }
    }
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 3; j++) {
            total += *(*(m + i) + j);
        }
    }
    printf("%d\n", total);
    return 0;
}
