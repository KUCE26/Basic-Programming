#include <stdio.h>

int main(void) {
    double f, c;

    scanf("%lf", &f);
    c = (f - 32) * 5 / 9;
    printf("섭씨 온도: %.1f도\n", c);
    if (c < 20.0) {
        printf("난방을 켜세요.\n");
    } else if (c > 25.0) {
        printf("냉방을 켜세요.\n");
    } else {
        printf("쾌적한 온도예요.\n");
    }
    if (c < 0.0) {
        printf("동파 주의!\n");
    } else if (c >= 35.0) {
        printf("폭염 주의!\n");
    }
    return 0;
}
