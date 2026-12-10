#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    int *p = &a;
    printf("%d\n", *p);
    p = &b;
    printf("%d\n", *p);
    return 0;
}
