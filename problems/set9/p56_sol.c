#include <stdio.h>

struct Date {
    int year;
    int month;
    int day;
};

struct Party {
    char name[40];
    struct Date date;
    int guests;
};

int main(void) {
    struct Party p;
    scanf("%s %d %d %d %d", p.name, &p.date.year, &p.date.month, &p.date.day, &p.guests);
    printf("%s 파티: %d년 %d월 %d일 (손님 %d명)\n", p.name, p.date.year, p.date.month, p.date.day, p.guests);
    p.date.year = p.date.year + 1;
    printf("내년 같은 날: %d년 %d월 %d일\n", p.date.year, p.date.month, p.date.day);
    if (p.guests >= 10) printf("큰 파티\n");
    return 0;
}
