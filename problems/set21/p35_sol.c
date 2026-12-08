#include <stdio.h>

void odd_even_number(void);

int main(void) {
    odd_even_number();

    return 0;
}

void odd_even_number(void) {
    int n;
    scanf("%d", &n);
    if (n % 2 == 0) {
        printf("짝수\n");
    } else {
        printf("홀수\n");
    }
}
