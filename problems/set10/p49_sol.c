#include <stdio.h>

void reverse(int *arr, int len) {
    int *lo = arr, *hi = arr + len - 1, t;
    while (lo < hi) {
        t = *lo;
        *lo = *hi;
        *hi = t;
        lo++;
        hi--;
    }
}

void rotate_left(int *arr, int n, int k) {
    k %= n;
    reverse(arr, k);
    reverse(arr + k, n - k);
    reverse(arr, n);
}

static void show(const char *label, int *arr, int n) {
    int i;
    printf("%s: ", label);
    for (i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
}

int main(void) {
    int arr[10], n, k, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", arr + i);
    scanf("%d", &k);
    reverse(arr, n);
    show("뒤집기", arr, n);
    rotate_left(arr, n, k);
    show("회전", arr, n);
    return 0;
}
