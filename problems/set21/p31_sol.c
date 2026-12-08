#include <stdio.h>

int main(void) {
    int n;
    while (1) {
        scanf("%d", &n);
        if (n == 0) {
            break;
        }
        if (n < 0) {
            continue;
        }
        int is_prime = 1;
        if (n == 1) {
            is_prime = 0;
        }
        for (int i = 2; i < n; i++) {
            if (n % i == 0) {
                is_prime = 0;
                break;
            }
        }
        if (is_prime) {
            printf("%d은(는) 소수입니다.\n", n);
        }
        else {
            printf("%d은(는) 소수가 아닙니다.\n", n);
        }
    }

    return 0;
}
