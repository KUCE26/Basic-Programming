#include <stdio.h>

struct Candidate {
    char name[20];
    int first;
    int final;
};

int main(void) {
    struct Candidate cand[5];
    int vote[100][2];
    int c, n, i, a, b, x, y, tmp, abst = 0, win;

    scanf("%d", &c);
    for (i = 0; i < c; i++) {
        scanf("%s", cand[i].name);
        cand[i].first = 0;
        cand[i].final = 0;
    }
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d %d", &vote[i][0], &vote[i][1]);
        cand[vote[i][0] - 1].first++;
    }
    for (i = 0; i < c; i++) {
        printf("[1차] %s %d표\n", cand[i].name, cand[i].first);
    }
    for (i = 0; i < c; i++) {
        if (cand[i].first * 2 > n) {
            printf("당선: %s (1차 과반)\n", cand[i].name);
            return 0;
        }
    }

    // 1차 상위 두 후보 (동점이면 번호 작은 쪽)
    x = 0;
    for (i = 1; i < c; i++) {
        if (cand[i].first > cand[x].first) {
            x = i;
        }
    }
    y = -1;
    for (i = 0; i < c; i++) {
        if (i != x && (y == -1 || cand[i].first > cand[y].first)) {
            y = i;
        }
    }
    if (x > y) {
        tmp = x;
        x = y;
        y = tmp;
    }

    for (i = 0; i < n; i++) {
        a = vote[i][0] - 1;
        b = vote[i][1] - 1;
        if (a == x || a == y) {
            cand[a].final++;
        } else if (b == x || b == y) {
            cand[b].final++;
        } else {
            abst++;
        }
    }
    printf("[결선] %s %d표\n", cand[x].name, cand[x].final);
    printf("[결선] %s %d표\n", cand[y].name, cand[y].final);
    printf("기권: %d표\n", abst);
    if (cand[x].final == cand[y].final) {
        printf("당선: %s (동점, 번호 순)\n", cand[x].name);
    } else {
        win = cand[x].final > cand[y].final ? x : y;
        printf("당선: %s\n", cand[win].name);
    }
    return 0;
}
