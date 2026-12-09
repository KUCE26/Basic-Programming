#include <stdio.h>

int main(void) {
    char *days[7] = {"월", "화", "수", "목", "금", "토", "일"};
    int mins[7];
    int i, h1, m1, h2, m2, sum = 0, minIdx = 0, cnt = 0;

    for (i = 0; i < 7; i++) {
        scanf("%d:%d %d:%d", &h1, &m1, &h2, &m2);
        mins[i] = ((h2 * 60 + m2) - (h1 * 60 + m1) + 1440) % 1440;  // 자정 넘김 처리
        sum += mins[i];
        if (mins[i] < mins[minIdx]) {
            minIdx = i;
        }
        if (mins[i] < 420) {
            cnt++;
        }
        printf("%s: %d시간 %d분\n", days[i], mins[i] / 60, mins[i] % 60);
    }
    printf("평균: %d시간 %d분\n", sum / 7 / 60, sum / 7 % 60);
    printf("가장 적게 잔 날: %s (%d시간 %d분)\n", days[minIdx], mins[minIdx] / 60, mins[minIdx] % 60);
    printf("7시간 미만인 날: %d일\n", cnt);
    return 0;
}
