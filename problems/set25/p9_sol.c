#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);
    void *box = &n;
    int *ip = NULL;
    ip = (int *)box;
    printf("%d\n", *ip);
    return 0;
}
