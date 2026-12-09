#include <stdio.h>

int main(void) {
    int h, m, sleep, total, wake;

    scanf("%d:%d %d", &h, &m, &sleep);
    total = h * 60 + m + sleep;
    wake = total % 1440;
    printf("기상 시각: %02d:%02d", wake / 60, wake % 60);
    if (total >= 1440) {
        printf(" (다음 날)");
    }
    printf("\n");
    if (sleep % 90 != 0) {
        printf("수면 주기: %d회 + %d분\n", sleep / 90, sleep % 90);
    } else {
        printf("수면 주기: %d회, 딱 맞아요!\n", sleep / 90);
    }
    return 0;
}
