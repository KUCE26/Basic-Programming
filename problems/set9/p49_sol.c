#include <stdio.h>

int main(void) {
    int arr[10], n, i, sum = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", arr + i);
    for (i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", *(arr + i));
        if (i % 2 == 0) sum += *(arr + i);
    }
    printf("\n짝수 칸 합: %d\n", sum);
    printf("거꾸로: ");
    for (i = n - 1; i >= 0; i--) {
        printf("%d", *(arr + i));
        if (i > 0) printf(" ");
    }
    printf("\n");
    return 0;
}
