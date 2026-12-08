#include <stdio.h>

struct Member {
    char name[30];
    int grade;
};

struct Card {
    char id[16];
    char club[30];
    struct Member *owner;
};

int main(void) {
    struct Member m1;
    struct Card c1;
    scanf("%s", m1.name);
    scanf("%d", &m1.grade);
    scanf("%s", c1.id);
    scanf("%s", c1.club);
    c1.owner = &m1;
    printf("회원증 정보 출력:\n");
    printf("이름: %s\n", c1.owner->name);
    printf("학년: %d\n", c1.owner->grade);
    printf("번호: %s\n", c1.id);
    printf("동아리: %s\n", c1.club);
    return 0;
}