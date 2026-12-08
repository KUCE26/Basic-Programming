#include <stdio.h>

struct Acc {
    char name[20];
    int bal;
};

void depositCopy(struct Acc c, int x) {
    c.bal += x;
}

int main(void) {
    struct Acc a;
    scanf("%s %d", a.name, &a.bal);
    struct Acc b = a;
    struct Acc *q = &a;
    int no = 0;
    while (1) {
        char cmd;
        scanf(" %c", &cmd);
        if (cmd == 'E') break;
        no++;
        if (cmd == 'S') {
            if (q == &a) q = &b;
            else q = &a;
        } else {
            int x;
            scanf("%d", &x);
            if (cmd == 'D') q->bal += x;
            else if (cmd == 'C') depositCopy(*q, x);
            else if (cmd == 'W') {
                if (q->bal >= x) q->bal -= x;
                else printf("잔액 부족\n");
            }
        }
        printf("%d: a=%d b=%d\n", no, a.bal, b.bal);
    }
    printf("a: %s %d\n", a.name, a.bal);
    printf("b: %s %d\n", b.name, b.bal);
    return 0;
}