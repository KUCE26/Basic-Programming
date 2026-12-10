#include <stdio.h>

int main(void) {
    int cake;
    scanf("%d", &cake);
    int *p = &cake;
    int twice = 0;
    twice = *p * 2;
    printf("%d\n", twice);
    return 0;
}
