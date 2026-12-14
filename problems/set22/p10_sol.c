#include <stdio.h>

int main(void) {
    int votes[4] = {0};
    int n, i, v, best = 1;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &v);
        votes[v]++;
    }
    for (i = 1; i <= 3; i++) {
        printf("%d번: %d표\n", i, votes[i]);
        if (votes[i] > votes[best]) {
            best = i;
        }
    }
    printf("1위: %d번\n", best);
    return 0;
}
