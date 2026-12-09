#include <stdio.h>

int main(void) {
    double cur, want, diff;
    char mode;

    scanf("%lf %lf %c", &cur, &want, &mode);
    diff = cur - want;
    switch (mode) {
    case 'C':
        if (diff > 0) {
            printf("냉방 운전: %.1f도 낮춰요.\n", diff);
        } else {
            printf("냉방할 필요가 없어요.\n");
        }
        break;
    case 'H':
        if (diff < 0) {
            printf("난방 운전: %.1f도 올려요.\n", -diff);
        } else {
            printf("난방할 필요가 없어요.\n");
        }
        break;
    case 'A':
        if (diff > 0.5) {
            printf("냉방 운전: %.1f도 낮춰요.\n", diff);
        } else if (diff < -0.5) {
            printf("난방 운전: %.1f도 올려요.\n", -diff);
        } else {
            printf("송풍 운전: 적정 온도예요.\n");
        }
        break;
    default:
        printf("알 수 없는 모드예요.\n");
    }
    return 0;
}
