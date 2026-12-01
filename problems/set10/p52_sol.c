#include <stdio.h>

int *partition_even(int *arr, int n) {
    int tmp[12], i, k = 0, ev;
    for (i = 0; i < n; i++)
        if (*(arr + i) % 2 == 0) tmp[k++] = *(arr + i);
    ev = k;
    for (i = 0; i < n; i++)
        if (*(arr + i) % 2 != 0) tmp[k++] = *(arr + i);
    for (i = 0; i < n; i++) *(arr + i) = tmp[i];
    return arr + ev;
}

int main(void) {
    int arr[12], n, i, cnt;
    int *end;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", arr + i);
    end = partition_even(arr, n);
    cnt = (int)(end - arr);
    printf("짝수 %d개\n", cnt);
    for (i = 0; i < n; i++) {
        if (i > 0) printf(" ");
        printf("%d", arr[i]);
    }
    printf("\n");
    if (cnt > 0) printf("마지막 짝수 위치: 인덱스 %d\n", (int)((end - 1) - arr));
    else printf("마지막 짝수 위치: 없음\n");
    return 0;
}
