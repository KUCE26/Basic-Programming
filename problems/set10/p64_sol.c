#include <stdio.h>

struct Book {
    char title[20];
    int year;
    int pages;
};

void sortBooks(struct Book a[], int n) {
    int i, j;
    struct Book t;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            int swap = 0;
            if (a[j].year > a[j + 1].year) swap = 1;
            else if (a[j].year == a[j + 1].year && a[j].pages < a[j + 1].pages) swap = 1;
            if (swap) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }
}

int main(void) {
    struct Book lib[8];
    int n, i, big = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s %d %d", lib[i].title, &lib[i].year, &lib[i].pages);
    }
    sortBooks(lib, n);
    printf("제목       연도  쪽수\n");
    for (i = 0; i < n; i++) {
        printf("%-10s %4d %5d\n", lib[i].title, lib[i].year, lib[i].pages);
        if (lib[i].pages >= 300) big++;
    }
    printf("300쪽 이상: %d권\n", big);
    return 0;
}
