#include <stdio.h>

int main() {
    int num;
    int *ptr1, **ptr2, ***ptr3;
    scanf("%d", &num);
    ptr1 = &num;
    ptr2 = &ptr1;
    ptr3 = &ptr2;
    printf("%d %d %d\n", ***ptr3, **ptr2, *ptr1);
    return 0;
}
