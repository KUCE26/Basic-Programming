#include <stdio.h>

void selectionSort(int *arr, int size);

int main() {
    int arr1[100], arr2[100], merged[200];
    int N, M, i;

    scanf("%d", &N);
    for (i = 0; i < N; i++) {
        scanf("%d", &arr1[i]);
    }
    scanf("%d", &M);
    for (i = 0; i < M; i++) {
        scanf("%d", &arr2[i]);
    }

    for (i = 0; i < N; i++) {
        merged[i] = arr1[i];
    }
    for (i = 0; i < M; i++) {
        merged[N + i] = arr2[i];
    }

    printf("합친 배열 (정렬 전): ");
    for (i = 0; i < N + M; i++) {
        printf("%d ", merged[i]);
    }

    selectionSort(merged, N + M);

    printf("\n정렬된 배열: ");
    for (i = 0; i < N + M; i++) {
        printf("%d ", merged[i]);
    }
    return 0;
}

void selectionSort(int *arr, int size) {
    int i, j, min, tmp;
    for (i = 0; i < size - 1; i++) {
        min = i;
        for (j = i + 1; j < size; j++) {
            if (arr[j] < arr[min]) min = j;
        }
        tmp = arr[i];
        arr[i] = arr[min];
        arr[min] = tmp;
    }
}
