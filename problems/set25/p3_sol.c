#include <stdio.h>

int main(void) {
    int a;
    scanf("%d", &a);
    int *p = &a;
    *p = *p + 10;
    printf("%d\n", a);
    return 0;
}
