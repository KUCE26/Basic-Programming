#include <stdio.h>

void split_cost(int total, int people, int *each, int *rest) {
    *each = total / people;
    *rest = total - *each * people;
}

int main(void) {
    int people, n, i, cost, total = 0, each, rest;
    int costs[10];
    char names[10][11];

    scanf("%d %d", &people, &n);
    for (i = 0; i < n; i++) {
        scanf("%s %d", names[i], &cost);
        costs[i] = cost;
        total += cost;
    }
    for (i = 0; i < n; i++) {
        printf("- %s: %d원\n", names[i], costs[i]);
    }
    split_cost(total, people, &each, &rest);
    printf("합계: %d원\n", total);
    printf("1인당: %d원\n", each);
    if (rest > 0) {
        printf("총무 추가 부담: %d원\n", rest);
    } else {
        printf("딱 나누어떨어져요.\n");
    }
    return 0;
}
