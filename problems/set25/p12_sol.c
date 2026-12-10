#include <stdio.h>

void addAll(int *a, int n, int k) {
    int i;
    for (i = 0; i < n; i++) {
        a[i] += k;
    }
}

int main(void) {
    int score[4];
    int k;
    int i;
    for (i = 0; i < 4; i++) {
        scanf("%d", &score[i]);
    }
    scanf("%d", &k);
    addAll(score, 4, k);
    for (i = 0; i < 4; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", score[i]);
    }
    printf("\n");
    return 0;
}
