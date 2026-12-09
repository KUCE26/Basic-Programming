#include <stdio.h>
#include <string.h>

int main(void) {
    char s[205], target;
    int r, w, len;

    fgets(s, sizeof(s), stdin);
    len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }
    scanf(" %c", &target);
    w = 0;
    for (r = 0; s[r] != '\0'; r++) {
        if (s[r] != target) {
            s[w] = s[r];
            w++;
        }
    }
    len = r;
    s[w] = '\0';
    printf("결과: %s\n", s);
    printf("삭제한 글자 수: %d\n", len - w);
    return 0;
}
