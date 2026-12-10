#include <stdio.h>

struct Student {
    char name[20];
    int score;
};

int main(void) {
    struct Student st[3];
    int i;
    int best = 0;
    for (i = 0; i < 3; i++) {
        scanf("%s %d", st[i].name, &st[i].score);
    }
    for (i = 1; i < 3; i++) {
        if (st[i].score > st[best].score) best = i;
    }
    printf("%s %d\n", st[best].name, st[best].score);
    return 0;
}
