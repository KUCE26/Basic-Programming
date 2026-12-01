#include <stdio.h>
#include <string.h>

typedef struct {
    int h;
    int m;
} Time;

typedef struct {
    char name[20];
    Time arrive;
    int score;
} Guest;

/* 첫째가 둘째보다 앞서거나 같으면 1 */
static int inOrder(int t1, int s1, const char *n1, int t2, int s2, const char *n2) {
    if (t1 != t2) return t1 < t2;
    if (s1 != s2) return s1 > s2;
    return strcmp(n1, n2) <= 0;
}

int main(void) {
    Guest a, b, c, t;
    scanf("%s %d:%d %d", a.name, &a.arrive.h, &a.arrive.m, &a.score);
    scanf("%s %d:%d %d", b.name, &b.arrive.h, &b.arrive.m, &b.score);
    scanf("%s %d:%d %d", c.name, &c.arrive.h, &c.arrive.m, &c.score);
    if (!inOrder(a.arrive.h * 60 + a.arrive.m, a.score, a.name, b.arrive.h * 60 + b.arrive.m, b.score, b.name)) { t = a; a = b; b = t; }
    if (!inOrder(b.arrive.h * 60 + b.arrive.m, b.score, b.name, c.arrive.h * 60 + c.arrive.m, c.score, c.name)) { t = b; b = c; c = t; }
    if (!inOrder(a.arrive.h * 60 + a.arrive.m, a.score, a.name, b.arrive.h * 60 + b.arrive.m, b.score, b.name)) { t = a; a = b; b = t; }
    printf("1등: %s (%02d:%02d, %d점)\n", a.name, a.arrive.h, a.arrive.m, a.score);
    printf("2등: %s (%02d:%02d, %d점)\n", b.name, b.arrive.h, b.arrive.m, b.score);
    printf("3등: %s (%02d:%02d, %d점)\n", c.name, c.arrive.h, c.arrive.m, c.score);
    return 0;
}
