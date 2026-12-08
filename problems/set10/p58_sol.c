#include <stdio.h>

struct Fighter {
    char name[20];
    int atk;
    int hp;
};

void attack(struct Fighter *a, struct Fighter *d) {
    d->hp -= a->atk;
    if (d->hp < 0) d->hp = 0;
}

int main(void) {
    struct Fighter f1, f2;
    scanf("%s %d %d", f1.name, &f1.atk, &f1.hp);
    scanf("%s %d %d", f2.name, &f2.atk, &f2.hp);
    int round = 1;
    while (1) {
        attack(&f1, &f2);
        if (f2.hp > 0) attack(&f2, &f1);
        printf("%d라운드: %s %d, %s %d\n", round, f1.name, f1.hp, f2.name, f2.hp);
        if (f1.hp == 0 || f2.hp == 0) break;
        round++;
    }
    if (f1.hp > 0) printf("승자: %s\n", f1.name);
    else printf("승자: %s\n", f2.name);
    return 0;
}