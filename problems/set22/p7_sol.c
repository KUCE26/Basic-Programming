#include <stdio.h>

int main(void) {
    char c;

    scanf(" %c", &c);
    printf("문자: %c\n", c);
    if (c >= 'a' && c <= 'z') {
        printf("종류: 소문자\n");
        printf("아스키 코드: %d\n", c);
        printf("알파벳 순서: %d번째\n", c - 'a' + 1);
        printf("반대 문자: %c\n", c - 32);
    } else if (c >= 'A' && c <= 'Z') {
        printf("종류: 대문자\n");
        printf("아스키 코드: %d\n", c);
        printf("알파벳 순서: %d번째\n", c - 'A' + 1);
        printf("반대 문자: %c\n", c + 32);
    } else {
        printf("종류: 알파벳 아님\n");
        printf("아스키 코드: %d\n", c);
    }
    return 0;
}
