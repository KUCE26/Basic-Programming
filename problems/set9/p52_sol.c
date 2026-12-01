#include <stdio.h>

int main(void) {
    int a[3][4], i, j, sum, mx;
    int mi = 0, mj = 0;
    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++)
            scanf("%d", *(a + i) + j);
    for (i = 0; i < 3; i++) {
        sum = 0;
        for (j = 0; j < 4; j++) sum += *(*(a + i) + j);
        printf("%d행 합: %d\n", i + 1, sum);
    }
    printf("열 최댓값: ");
    for (j = 0; j < 4; j++) {
        mx = *(*a + j);
        for (i = 1; i < 3; i++)
            if (*(*(a + i) + j) > mx) mx = *(*(a + i) + j);
        printf("%d", mx);
        if (j < 3) printf(" ");
    }
    printf("\n");
    for (i = 0; i < 3; i++)
        for (j = 0; j < 4; j++)
            if (*(*(a + i) + j) < *(*(a + mi) + mj)) { mi = i; mj = j; }
    printf("전체 최솟값: %d (%d행 %d열)\n", *(*(a + mi) + mj), mi + 1, mj + 1);
    return 0;
}
