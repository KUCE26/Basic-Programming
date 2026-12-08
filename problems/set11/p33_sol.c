#include <stdio.h>

struct Counter {
    char id;
    int v;
};

struct Counter addVal(struct Counter c, int d) {
    c.v += d;
    return c;
}

int main(void) {
    struct Counter arr[3] = {{'A', 10}, {'B', 20}, {'C', 30}};
    struct Counter copy, tmp, ignored;
    struct Counter *p;
    int m, i, idx, d, sum = 0;
    char cmd;
    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        scanf(" %c %d %d", &cmd, &idx, &d);
        if (cmd == 'C') {
            copy = arr[idx];
            copy.v += d;
        } else if (cmd == 'P') {
            p = &arr[idx];
            p->v += d;
        } else if (cmd == 'V') {
            ignored = addVal(arr[idx], d);
            (void)ignored;
        } else if (cmd == 'R') {
            arr[idx] = addVal(arr[idx], d);
        } else if (cmd == 'S') {
            tmp = arr[idx];
            arr[idx] = arr[idx + 1];
            arr[idx + 1] = tmp;
        }
    }
    for (p = arr; p < arr + 3; p++) {
        printf("%c: %d\n", p->id, p->v);
        sum += p->v;
    }
    printf("합계: %d\n", sum);
    return 0;
}
