#include <stdio.h>

struct Hero {
    int level;
};

void levelUp(struct Hero *h) {
    h->level++;
}

int main(void) {
    struct Hero hero;
    int k, i;
    scanf("%d %d", &hero.level, &k);
    for (i = 0; i < k; i++) {
        levelUp(&hero);
    }
    printf("%d\n", hero.level);
    return 0;
}
