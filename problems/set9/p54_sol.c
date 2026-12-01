#include <stdio.h>

struct Book {
    char title[64];
    int pages;
    char grade;
};

int main(void) {
    struct Book b;
    scanf("%s %d %c", b.title, &b.pages, &b.grade);
    printf("제목: %s\n", b.title);
    printf("쪽수: %d\n", b.pages);
    printf("등급: %c\n", b.grade);
    if (b.pages >= 300) printf("두꺼운 책\n");
    else printf("얇은 책\n");
    return 0;
}
