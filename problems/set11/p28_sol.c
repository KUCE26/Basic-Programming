#include <stdio.h>
#include <string.h>

int main(void) {
    char a[5][10], tmp[10], x;
    char *b[5], *t;
    int n, m, i, j, k, same = 0;
    scanf("%d", &n);
    for (k = 0; k < n; k++) {
        scanf("%9s", a[k]);
        b[k] = a[k];
    }
    scanf("%d", &m);
    for (k = 0; k < m; k++) {
        scanf(" %c %d %d", &x, &i, &j);
        if (x == 'S') {
            t = b[i];
            b[i] = b[j];
            b[j] = t;
        } else if (i != j) {
            strcpy(tmp, a[i]);
            strcpy(a[i], a[j]);
            strcpy(a[j], tmp);
        }
    }
    printf("a: ");
    for (k = 0; k < n; k++) {
        if (k > 0) printf(" ");
        printf("%s", a[k]);
    }
    printf("\nb: ");
    for (k = 0; k < n; k++) {
        if (k > 0) printf(" ");
        printf("%s", b[k]);
        if (b[k] == a[k]) same++;
    }
    printf("\n제자리 포인터: %d개\n", same);
    return 0;
}
