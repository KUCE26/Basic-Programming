#include <stdio.h>

int main(void) {
    int apple, sum = 0;
    while (1) {
        scanf("%d", &apple);
        if (apple < 0) {
            break;
        }
        sum += apple;
    }

    printf("%d\n", sum);

    return 0;
}
