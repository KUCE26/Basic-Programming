#include <stdio.h>

struct Student {
    char name[20];
    int score;
};

int main(void) {
    struct Student s;
    struct Student *p = &s;
    scanf("%s %d", s.name, &s.score);
    p->score += 10;
    printf("%s %d\n", s.name, s.score);
    return 0;
}
