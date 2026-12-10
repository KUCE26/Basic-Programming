#include <stdio.h>

int main(void) {
    int a;
    scanf("%d", &a);
    int *p = &a;
    printf("%d\n", *p);
    return 0;
}
