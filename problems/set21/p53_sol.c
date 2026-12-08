#include <stdio.h>

int main(void) {
    int num1 = 200;
    float num2 = 3.14;
    int *ptr1 = &num1;
    float *ptr2 = &num2;
    *ptr1 = 123;
    *ptr2 = -4.23;
    printf("%d %f\n", num1, num2);
    return 0;
}
