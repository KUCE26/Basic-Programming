#include <stdio.h>
#include <string.h>

struct Player {
    char name[20];
    int s[3];
    int total;
    int top;
};

/* a 가 b 보다 뒤에 와야 하면 1 */
static int after(const struct Player *a, const struct Player *b) {
    if (a->total != b->total) return a->total < b->total;
    if (a->top != b->top) return a->top < b->top;
    return strcmp(a->name, b->name) > 0;
}

int main(void) {
    struct Player a[8], t;
    int n, i, j, rank = 0, shared = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        int lo, hi;
        scanf("%s %d %d %d", a[i].name, &a[i].s[0], &a[i].s[1], &a[i].s[2]);
        lo = hi = a[i].s[0];
        for (j = 1; j < 3; j++) {
            if (a[i].s[j] < lo) lo = a[i].s[j];
            if (a[i].s[j] > hi) hi = a[i].s[j];
        }
        a[i].total = a[i].s[0] + a[i].s[1] + a[i].s[2] - lo;
        a[i].top = hi;
    }
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (after(&a[j], &a[j + 1])) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
    for (i = 0; i < n; i++) {
        if (i > 0 && a[i].total == a[i - 1].total && a[i].top == a[i - 1].top) shared++;
        else rank = i + 1;
        printf("%d위 %s %d점 (최고 %d)\n", rank, a[i].name, a[i].total, a[i].top);
    }
    printf("공동 순위 선수: %d명\n", shared);
    return 0;
}
