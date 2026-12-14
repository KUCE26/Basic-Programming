#include <stdio.h>

int main(void) {
    int n, k, coupons, drunk;

    scanf("%d %d", &n, &k);
    coupons = n;
    drunk = n;
    while (coupons >= k) {
        coupons = coupons - k + 1;
        drunk++;
    }
    printf("마신 음료: %d잔\n", drunk);
    printf("남은 쿠폰: %d장\n", coupons);
    return 0;
}
