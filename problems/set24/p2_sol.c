#include <stdio.h>

int main(void) {
    double temp, di;
    int hum;

    scanf("%lf %d", &temp, &hum);
    di = 0.81 * temp + 0.01 * hum * (0.99 * temp - 14.3) + 46.3;

    printf("불쾌지수: %.1f\n", di);
    if (di >= 80) {
        printf("매우 높음: 대부분 불쾌감을 느껴요.\n");
    } else if (di >= 75) {
        printf("높음: 절반 정도 불쾌감을 느껴요.\n");
    } else if (di >= 68) {
        printf("보통: 불쾌감을 느끼기 시작해요.\n");
    } else {
        printf("낮음: 쾌적해요.\n");
    }
    printf("습도 상태: %s\n", hum < 40 ? "건조" : hum > 60 ? "습함" : "적당");
    return 0;
}
