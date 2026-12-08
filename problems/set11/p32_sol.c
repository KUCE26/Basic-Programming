#include <stdio.h>
#include <string.h>

struct Pos {
    int x;
    int y;
};

struct Unit {
    char name[20];
    struct Pos *pos;
};

struct Unit *pick(struct Unit *a, struct Unit *b, struct Unit *c, int id) {
    if (id == 1) return a;
    if (id == 2) return b;
    return c;
}

int main(void) {
    struct Pos p1, p3;
    struct Unit u1, u2, u3;
    scanf("%s %d %d", u1.name, &p1.x, &p1.y);
    u1.pos = &p1;
    u2 = u1;
    scanf("%s", u2.name);
    scanf("%s %d %d", u3.name, &p3.x, &p3.y);
    u3.pos = &p3;
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        char cmd;
        scanf(" %c", &cmd);
        if (cmd == 'M') {
            int id, dx, dy;
            scanf("%d %d %d", &id, &dx, &dy);
            struct Unit *u = pick(&u1, &u2, &u3, id);
            u->pos->x += dx;
            u->pos->y += dy;
        } else if (cmd == 'J') {
            int a, b;
            scanf("%d %d", &a, &b);
            pick(&u1, &u2, &u3, a)->pos = pick(&u1, &u2, &u3, b)->pos;
        } else {
            int id;
            char nm[20];
            scanf("%d %s", &id, nm);
            strcpy(pick(&u1, &u2, &u3, id)->name, nm);
        }
    }
    printf("1: %s (%d,%d)\n", u1.name, u1.pos->x, u1.pos->y);
    printf("2: %s (%d,%d)\n", u2.name, u2.pos->x, u2.pos->y);
    printf("3: %s (%d,%d)\n", u3.name, u3.pos->x, u3.pos->y);
    printf("1-2: %s\n", u1.pos == u2.pos ? "공유" : "따로");
    printf("1-3: %s\n", u1.pos == u3.pos ? "공유" : "따로");
    printf("2-3: %s\n", u2.pos == u3.pos ? "공유" : "따로");
    return 0;
}