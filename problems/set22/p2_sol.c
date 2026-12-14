#include <stdio.h>

int main(void) {
    double t;

    scanf("%lf", &t);
    printf("현재 온도: %.1f도\n", t);
    if (t < 18.0) {
        printf("난방을 켜세요.\n");
    } else if (t > 26.0) {
        printf("냉방을 켜세요.\n");
    } else {
        printf("쾌적한 온도예요.\n");
    }
    return 0;
}
