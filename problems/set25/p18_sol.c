#include <stdio.h>

typedef struct {
    char title[30];
    int pages;
} Book;

int main(void) {
    Book b;
    scanf("%s %d", b.title, &b.pages);
    printf("제목: %s\n", b.title);
    printf("쪽수: %d\n", b.pages);
    return 0;
}
