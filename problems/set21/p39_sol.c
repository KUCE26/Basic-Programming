#include <stdio.h>

int main(void)
{
    int n, i;
    int cloud[100];
    int cur = 0;
    int cnt = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &cloud[i]);
    }

    while (cur < n) {
        cur += cloud[cur];
        cnt++;
    }
    printf("%d\n", cnt);

    return 0;
}
