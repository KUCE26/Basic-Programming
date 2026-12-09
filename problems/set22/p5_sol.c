#include <stdio.h>

int main(void) {
    int n, k, coupons, drunk, round, free_cnt;

    scanf("%d %d", &n, &k);
    coupons = n;
    drunk = n;
    round = 0;
    while (coupons >= k) {
        free_cnt = coupons / k;
        round++;
        printf("%d회차: 쿠폰 %d장 → 무료 %d잔\n", round, coupons, free_cnt);
        coupons = coupons % k + free_cnt;
        drunk += free_cnt;
    }
    if (round == 0) {
        printf("교환할 수 없어요.\n");
    }
    printf("마신 음료: %d잔\n", drunk);
    printf("남은 쿠폰: %d장\n", coupons);
    return 0;
}
