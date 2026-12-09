#include <stdio.h>

int main(void) {
    long long f[91], sum = 0;
    int a, b, i, even = 0;

    scanf("%d %d", &a, &b);
    f[1] = 1;
    f[2] = 1;
    for (i = 3; i <= 90; i++) {
        f[i] = f[i - 1] + f[i - 2];
    }

    printf("F(%d)~F(%d):", a, b);
    for (i = a; i <= b; i++) {
        printf(" %lld", f[i]);
        sum += f[i];
        if (f[i] % 2 == 0) {
            even++;
        }
    }
    printf("\n합: %lld\n", sum);
    printf("짝수 항: %d개\n", even);
    return 0;
}
