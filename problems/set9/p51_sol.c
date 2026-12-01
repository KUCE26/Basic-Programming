#include <stdio.h>

int main(void) {
    int arr[15], n, i, pos = 0, neg = 0, zero = 0;
    int *p = arr, *minp;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", arr + i);
    minp = arr;
    for (p = arr; p < arr + n; p++) {
        if (*p > 0) pos++;
        else if (*p < 0) neg++;
        else zero++;
        if (*p < *minp) minp = p;
    }
    printf("양수 %d개 음수 %d개 영 %d개\n", pos, neg, zero);
    printf("가장 작은 수: %d (%d번째)\n", *minp, (int)(minp - arr) + 1);
    return 0;
}
