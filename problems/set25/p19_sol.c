#include <stdio.h>

struct Student {
    char name[20];
    int score;
};

int main(void) {
    struct Student s;
    struct Student *p = &s;
    scanf("%s %d", s.name, &s.score);
    printf("%s %d\n", p->name, p->score);
    return 0;
}
