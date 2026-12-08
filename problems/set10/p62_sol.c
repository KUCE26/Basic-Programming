#include <stdio.h>

struct Team {
    char name[20];
    int r[3];
    int total;
};

void calc(struct Team t[], int n) {
    int i, j;
    for (i = 0; i < n; i++) {
        t[i].total = 0;
        for (j = 0; j < 3; j++) t[i].total += t[i].r[j];
    }
}

int best(const struct Team t[], int n) {
    int i, b = 0;
    for (i = 1; i < n; i++) {
        if (t[i].total > t[b].total) b = i;
    }
    return b;
}

int main(void) {
    struct Team t[5];
    int n, i, b;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s %d %d %d", t[i].name, &t[i].r[0], &t[i].r[1], &t[i].r[2]);
    }
    calc(t, n);
    for (i = 0; i < n; i++) {
        printf("%s: %d+%d+%d=%d\n", t[i].name, t[i].r[0], t[i].r[1], t[i].r[2], t[i].total);
    }
    b = best(t, n);
    printf("우승: %s (%d점)\n", t[b].name, t[b].total);
    return 0;
}
