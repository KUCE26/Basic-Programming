#include <stdio.h>

struct Player {
    char name[20];
    int score;
};

int main(void) {
    struct Player s[3];
    struct Player *p, *best;
    int i;
    p = s;
    for (i = 0; i < 3; i++) {
        scanf("%s %d", p->name, &p->score);
        p++;
    }
    p = s;
    best = s;
    for (i = 0; i < 3; i++) {
        printf("%s: %d점\n", p->name, p->score);
        if (p->score > best->score) best = p;
        p++;
    }
    printf("최고점: %s (%d점)\n", best->name, best->score);
    return 0;
}
