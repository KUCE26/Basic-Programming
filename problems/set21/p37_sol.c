#include <stdio.h>

void binary(int n);

int main() {
    int n;
    scanf("%d", &n);

    binary(n);
    printf("\n");

    return 0;
}

void binary(int n) {
    if (n < 2) {
        printf("%d", n);
        return;
    }
    binary(n / 2);
    printf("%d", n % 2);
}
