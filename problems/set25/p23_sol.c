#include <stdio.h>

struct Student {
    char name[20];
    int score;
};

int main(void) {
    struct Student st[3];
    int i;
    for (i = 0; i < 3; i++) {
        scanf("%s %d", st[i].name, &st[i].score);
    }
    for (i = 0; i < 3; i++) {
        printf("%s %d\n", st[i].name, st[i].score);
    }
    return 0;
}
