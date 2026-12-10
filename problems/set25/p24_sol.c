#include <stdio.h>

struct Student {
    char name[20];
    int score;
};

int main(void) {
    struct Student st[3];
    int i;
    int sum = 0;
    for (i = 0; i < 3; i++) {
        scanf("%s %d", st[i].name, &st[i].score);
    }
    for (i = 0; i < 3; i++) {
        sum += st[i].score;
    }
    printf("합계: %d\n", sum);
    printf("평균: %d\n", sum / 3);
    return 0;
}
