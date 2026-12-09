#include <stdio.h>
#include <string.h>

int main(void) {
    char w[64];
    int start, n, len, i, j;

    scanf("%s %d %d", w, &start, &n);
    len = strlen(w);
    if (start < 1 || start > len) {
        printf("삭제할 수 없어요.\n");
        return 0;
    }
    printf("삭제 전 (%d글자): %s\n", len, w);
    i = start - 1;
    if (i + n >= len) {
        w[i] = '\0';
    } else {
        for (j = i; j + n <= len; j++) {
            w[j] = w[j + n];
        }
    }
    printf("삭제 후 (%d글자): %s\n", (int)strlen(w), w);
    return 0;
}
