#include <stdio.h>

void insertSorted(int arr[], int n, int key) {
    int i;
    for (i = n - 1; i >= 0 && arr[i] > key; i--) {
        arr[i + 1] = arr[i];
    }
    arr[i + 1] = key;
}

int main(void)
{
    static int arr[10000];
    int n = 0;
    int input, i;

    while (1) {
        scanf("%d", &input);
        if (input == 0) {
            break;
        }
        insertSorted(arr, n, input);
        n++;

        for (i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    return 0;
}
