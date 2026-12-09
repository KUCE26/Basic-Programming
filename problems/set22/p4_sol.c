#include <stdio.h>

int main(void) {
    int h1, m1, h2, m2, sleep;

    scanf("%d:%d %d:%d", &h1, &m1, &h2, &m2);
    sleep = ((h2 * 60 + m2) - (h1 * 60 + m1) + 1440) % 1440;
    printf("취침 %02d:%02d → 기상 %02d:%02d\n", h1, m1, h2, m2);
    printf("수면 시간: %d시간 %d분\n", sleep / 60, sleep % 60);
    if (sleep < 420) {
        printf("권장 수면 시간보다 %d분 부족해요.\n", 420 - sleep);
    } else if (sleep > 540) {
        printf("너무 많이 잤어요.\n");
    } else {
        printf("권장 수면 시간을 지켰어요.\n");
    }
    return 0;
}
