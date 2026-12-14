#include <stdio.h>

int main(void) {
    int h1, m1, h2, m2, sleep;

    scanf("%d %d %d %d", &h1, &m1, &h2, &m2);
    sleep = (h2 * 60 + m2) - (h1 * 60 + m1);
    if (sleep < 0) {
        sleep += 1440;
    }
    printf("수면 시간: %d시간 %d분\n", sleep / 60, sleep % 60);
    return 0;
}
