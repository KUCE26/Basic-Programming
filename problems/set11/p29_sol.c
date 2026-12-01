#include <stdio.h>

struct Deck {
    char name[20];
    int card[4];
};

int main(void) {
    struct Deck a, b;
    int q, k, i, v, sa = 0, sb = 0;
    char cmd, c;
    scanf("%s %d %d %d %d", a.name, &a.card[0], &a.card[1], &a.card[2], &a.card[3]);
    b = a;
    scanf("%d", &q);
    for (k = 0; k < q; k++) {
        scanf(" %c", &cmd);
        if (cmd == 'A') {
            scanf("%d %d", &i, &v);
            a.card[i] = v;
        } else if (cmd == 'B') {
            scanf("%d %d", &i, &v);
            b.card[i] = v;
        } else if (cmd == 'N') {
            scanf(" %c", &c);
            b.name[0] = c;
        } else if (cmd == 'S') {
            b = a;
        } else if (cmd == 'T') {
            a = b;
        }
    }
    printf("a: %s %d %d %d %d\n", a.name, a.card[0], a.card[1], a.card[2], a.card[3]);
    printf("b: %s %d %d %d %d\n", b.name, b.card[0], b.card[1], b.card[2], b.card[3]);
    for (i = 0; i < 4; i++) {
        sa += a.card[i];
        sb += b.card[i];
    }
    if (sa > sb) printf("합계가 큰 쪽: a\n");
    else if (sb > sa) printf("합계가 큰 쪽: b\n");
    else printf("합계가 큰 쪽: 같음\n");
    return 0;
}
