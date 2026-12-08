#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    char items[100][11];
    char changed[100][11];
    int i, j, original;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%s %s", items[i], changed[i]);
    }
    for (i = 0; i < n; i++) {
        original = 1;
        for (j = 0; j < n; j++) {
            if (strcmp(items[i], changed[j]) == 0) {
                original = 0;
                break;
            }
        }
        if (original == 1) {
            printf("%s\n", items[i]);
        }
    }

    return 0;
}
