#include <stdio.h>

int main() {
    int x = 10;
    int y = 20;

    int *const ptr1 = &x;
    const int *ptr2 = &y;

    printf("ptr1이 가리키는 값: %d\n", *ptr1);
    printf("ptr2가 가리키는 값: %d\n", *ptr2);

    *ptr1 = 15;
    ptr2 = &x;

    printf("x의 값: %d\n", x);
    printf("y의 값: %d\n", y);

    return 0;
}
