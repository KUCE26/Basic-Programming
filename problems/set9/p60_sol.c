#include <stdio.h>

struct Pair {
    int *first;
    int *second;
};

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    struct Pair pr;
    pr.first = &a;
    pr.second = &b;
    int tmp = *pr.first;
    *pr.first = *pr.second;
    *pr.second = tmp;
    printf("a = %d, b = %d\n", a, b);
    printf("합계 = %d\n", a + b);
    return 0;
}