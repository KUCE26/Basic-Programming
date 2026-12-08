#include <stdio.h>

int main(void) {
    int n, s, maxs;
    maxs = -1;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &s);
        if (maxs < s) {
            maxs = s;
        }
    }
    printf("%d\n", maxs);

    return 0;
}
