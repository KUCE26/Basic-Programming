#include <stdio.h>

int main(void) {
    int status1, status2, status3;

    status1 = 1 && 1;

    status2 = 0 || 0;

    status3 = !0;

    printf("%d %d %d\n", status1, status2, status3);

    return 0;
}
