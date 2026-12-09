#include <stdio.h>

int total_drinks(int buy, int k);

int main(void) {
    int k, goal, buy = 1, total;

    scanf("%d %d", &k, &goal);
    while (total_drinks(buy, k) < goal) {
        buy++;
    }
    total = total_drinks(buy, k);
    printf("최소 구매: %d잔\n", buy);
    printf("마실 수 있는 음료: %d잔\n", total);
    printf("무료로 받는 음료: %d잔\n", total - buy);
    return 0;
}

int total_drinks(int buy, int k) {
    int total = buy, coupons = buy, free;

    while (coupons >= k) {
        free = coupons / k;
        total += free;
        coupons = coupons % k + free;
    }
    return total;
}
