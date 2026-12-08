#include <stdio.h>

struct Hero {
    int hp;
    int mp;
};

void drink(struct Hero *h, int a, int b) {
    h->hp += a;
    h->mp += b;
    if (h->hp > 100) h->hp = 100;
    if (h->mp > 100) h->mp = 100;
}

int main(void) {
    struct Hero hero;
    int a, b;
    scanf("%d %d %d %d", &hero.hp, &hero.mp, &a, &b);
    printf("전: HP %d MP %d\n", hero.hp, hero.mp);
    drink(&hero, a, b);
    printf("후: HP %d MP %d\n", hero.hp, hero.mp);
    return 0;
}