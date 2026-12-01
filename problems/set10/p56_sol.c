#include <stdio.h>

struct Basket {
    char owner[30];
    int cnt[5];
};

int main(void) {
    struct Basket b;
    int *p = b.cnt;
    int i, sum = 0, mi = 0, up = 0;
    scanf("%s", b.owner);
    for (i = 0; i < 5; i++) scanf("%d", p + i);
    for (i = 0; i < 5; i++) {
        sum += *(p + i);
        if (*(p + i) > *(p + mi)) mi = i;
        if (i > 0 && *(p + i) > *(p + i - 1)) up++;
    }
    printf("%s의 수확\n", b.owner);
    printf("합계: %d, 평균: %.1f\n", sum, sum / 5.0);
    printf("최대: %d (%d번째 날)\n", *(p + mi), mi + 1);
    printf("늘어난 날: %d일\n", up);
    return 0;
}
