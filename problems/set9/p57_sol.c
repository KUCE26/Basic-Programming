#include <stdio.h>

struct Stat {
    int atk;
    int def;
    int spd;
};

int main(void) {
    struct Stat hero;
    scanf("%d %d %d", &hero.atk, &hero.def, &hero.spd);
    struct Stat *ps = &hero;
    printf("공격력 : %d\n", (*ps).atk);
    printf("방어력 : %d\n", ps->def);
    printf("속도 : %d\n", ps->spd);
    return 0;
}