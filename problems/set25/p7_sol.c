#include <stdio.h>

int main(void) {
    int a[3];
    scanf("%d %d %d", &a[0], &a[1], &a[2]);
    int *p = a;
    int second = 0;
    second = *(p + 1);
    printf("%d\n", second);
    return 0;
}
