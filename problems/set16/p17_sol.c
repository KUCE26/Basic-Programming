#include <stdio.h>

struct Book {
    int number;
    char name[64];
    char author[64];
    int onLoan;
};

int main() {
    struct Book book;

    scanf("%d %s %s %d", &book.number, book.name, book.author, &book.onLoan);
    printf("%d %s %s %d\n", book.number, book.name, book.author, book.onLoan);

    return 0;
}
