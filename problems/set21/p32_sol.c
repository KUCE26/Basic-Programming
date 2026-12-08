#include <stdio.h>

int beer;

void england(void) {
    beer = 568;

    printf("영국의 맥주 한잔은 %dmL\n", beer);
}

int main(void) {
    beer = 500;

    printf("한국의 맥주 한잔은 %dmL\n", beer);

    england();

    return 0;
}
