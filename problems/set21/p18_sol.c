#include <stdio.h>

int main(void) {
    char choice;
    scanf(" %c", &choice);
    switch (choice) {
        case 'j':
            printf("점심은 짜장면!\n");
            break;
        case 'b':
            printf("점심은 뼈다귀 해장국!\n");
            break;
        case 'p':
            printf("점심은 피자!\n");
            break;
        case 'h':
            printf("점심은 햄버거!\n");
            break;
        case 'g':
            printf("점심은 김밥!\n");
            break;
        default:
            printf("그런 메뉴는 없습니다.\n");
    }

    return 0;
}
