#include <stdio.h>

int main(void) {
    int x, count = 0, stamps = 0, coupons = 0;
    long long sum = 0;

    while (1) {
        scanf("%d", &x);
        if (x == 0) {
            break;
        }
        if (x < 0) {
            printf("잘못된 금액은 건너뛰어요.\n");
            continue;
        }
        count++;
        sum += x;
        if (x >= 10000) {
            stamps += 2;
        } else if (x >= 5000) {
            stamps += 1;
        }
        if (stamps >= 10) {
            stamps -= 10;
            coupons++;
            printf("%d번째 결제에서 쿠폰 발급! (쿠폰 %d장)\n", count, coupons);
        }
    }
    printf("총 결제: %lld원\n", sum);
    printf("쿠폰: %d장\n", coupons);
    printf("남은 도장: %d개\n", stamps);
    return 0;
}
