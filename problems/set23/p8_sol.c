#include <stdio.h>

int calls = 0;

int fib(int n) {
    calls++;
    if (n == 0) {
        return 0;
    }
    if (n == 1) {
        return 1;
    }
    return fib(n - 1) + fib(n - 2);
}

int main(void) {
    int n;

    scanf("%d", &n);
    printf("fib(%d) = %d\n", n, fib(n));
    printf("호출 횟수: %d\n", calls);
    return 0;
}
