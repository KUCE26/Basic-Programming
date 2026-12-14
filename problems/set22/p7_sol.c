#include <stdio.h>

int main(void) {
    char c;

    scanf(" %c", &c);
    printf("아스키 코드: %d\n", c);
    if (c >= 'a' && c <= 'z') {
        printf("소문자\n");
        printf("알파벳 순서: %d번째\n", c - 'a' + 1);
    } else {
        printf("대문자\n");
        printf("알파벳 순서: %d번째\n", c - 'A' + 1);
    }
    return 0;
}
