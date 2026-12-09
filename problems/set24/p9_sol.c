#include <stdio.h>

struct Member {
    char name[20];
    int paid;
    int balance;
};

void settle(struct Member *m, int n);

int main(void) {
    struct Member members[10];
    int n, i, total = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s %d", members[i].name, &members[i].paid);
        total += members[i].paid;
    }
    settle(members, n);

    printf("총액: %d원\n", total);
    printf("1인당: %d원\n", total / n);
    for (i = 0; i < n; i++) {
        if (members[i].balance > 0) {
            printf("%s: %d원 받기\n", members[i].name, members[i].balance);
        } else if (members[i].balance < 0) {
            printf("%s: %d원 보내기\n", members[i].name, -members[i].balance);
        } else {
            printf("%s: 정산 없음\n", members[i].name);
        }
    }
    return 0;
}

void settle(struct Member *m, int n) {
    int total = 0, per, r, i, best = 0;

    for (i = 0; i < n; i++) {
        total += (m + i)->paid;
        if ((m + i)->paid > (m + best)->paid) {
            best = i;
        }
    }
    per = total / n;
    r = total - per * n;
    for (i = 0; i < n; i++) {
        (m + i)->balance = (m + i)->paid - per;
    }
    (m + best)->balance -= r;  // 나머지는 가장 많이 낸 사람이 부담
}
