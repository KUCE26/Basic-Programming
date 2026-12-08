#include <stdio.h>

int main(void)
{
    int n;
    static int arr[100001];
    int cnt = 0;
    int i, j, tmp;

    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        scanf("%d", &arr[i]);
    }
    for (i = 1; i <= n; i++) {
        while (arr[i] != i) {
            j = arr[i];
            tmp = arr[j];
            arr[j] = arr[i];
            arr[i] = tmp;
            cnt++;
        }
    }
    printf("%d\n", cnt);

    return 0;
}
