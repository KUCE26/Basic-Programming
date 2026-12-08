#include <stdio.h>

int main(void) {
    int sum = 0;
    for (int i = 1; i <= 100; i++) {
        if (i % 3 == 0) {
            continue;
        }
        sum += i;
        if (sum > 100) {
            break;
        }
    }
    printf("%d\n", sum);

    return 0;
}
