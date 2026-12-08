#include <stdio.h>

struct Student {
    char name[20];
    int kor;
    int eng;
    int math;
    int total;
    char grade;
};

void evaluate(struct Student *s) {
    s->total = s->kor + s->eng + s->math;
    if (s->total >= 270) s->grade = 'A';
    else if (s->total >= 240) s->grade = 'B';
    else if (s->total >= 210) s->grade = 'C';
    else s->grade = 'D';
}

struct Student *better(struct Student *a, struct Student *b) {
    if (b->total > a->total) return b;
    return a;
}

int main(void) {
    struct Student s1, s2;
    scanf("%s %d %d %d", s1.name, &s1.kor, &s1.eng, &s1.math);
    scanf("%s %d %d %d", s2.name, &s2.kor, &s2.eng, &s2.math);
    evaluate(&s1);
    evaluate(&s2);
    printf("%s: 총점 %d, 평균 %.2f, 등급 %c\n", s1.name, s1.total, s1.total / 3.0, s1.grade);
    printf("%s: 총점 %d, 평균 %.2f, 등급 %c\n", s2.name, s2.total, s2.total / 3.0, s2.grade);
    struct Student *top = better(&s1, &s2);
    printf("1등: %s\n", top->name);
    return 0;
}