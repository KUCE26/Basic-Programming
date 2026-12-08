#include <stdio.h>

int main(void) {
    int x, accum = 0;
    do {
        scanf("%d", &x);
        accum += x;
    } while (x != 0);

    printf("%d\n", accum);

    return 0;
}
