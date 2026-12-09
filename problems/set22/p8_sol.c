#include <stdio.h>

int main(void) {
    long long n, a, b, next;
    int count;

    scanf("%lld", &n);
    a = 0;
    b = 1;
    count = 0;
    while (a < n) {
        if (count > 0) {
            printf(" ");
        }
        printf("%lld", a);
        count++;
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n개수: %d\n", count);
    return 0;
}
