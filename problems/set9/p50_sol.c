#include <stdio.h>

void change(int *arr, int index, int num) {
    *(arr + index) = num;
}

int main(void) {
    int arr[10], n, q, i, k, idx, num, cnt = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", arr + i);
    scanf("%d", &q);
    for (k = 0; k < q; k++) {
        scanf("%d %d", &idx, &num);
        if (idx >= 0 && idx < n) {
            change(arr, idx, num);
            cnt++;
        } else {
            printf("잘못된 칸: %d\n", idx);
        }
    }
    for (i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n바뀐 횟수: %d\n", cnt);
    return 0;
}
