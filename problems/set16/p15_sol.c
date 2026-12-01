#include <stdio.h>

int findMax(int *arr, int size) {
    int max = *arr;
    int i;
    for (i = 1; i < size; i++) {
        if (*(arr + i) > max) max = *(arr + i);
    }
    return max;
}

int main() {
    int arr1[100], arr2[100];
    int n, m, i;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
    }
    scanf("%d", &m);
    for (i = 0; i < m; i++) {
        scanf("%d", &arr2[i]);
    }

    int max1 = findMax(arr1, n);
    int max2 = findMax(arr2, m);

    printf("첫 번째 배열의 최댓값: %d\n", max1);
    printf("두 번째 배열의 최댓값: %d\n", max2);

    return 0;
}
