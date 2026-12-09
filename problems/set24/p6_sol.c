#include <stdio.h>
#include <string.h>

int remove_all(char *s, const char *word);

int main(void) {
    char s[205], word[25];
    int cnt;

    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    scanf("%s", word);

    cnt = remove_all(s, word);
    printf("결과: [%s]\n", s);
    printf("지운 횟수: %d\n", cnt);
    return 0;
}

int remove_all(char *s, const char *word) {
    int len = strlen(word), cnt = 0;
    char *r = s, *w = s;  // r: 읽는 위치, w: 쓰는 위치

    while (*r != '\0') {
        if (strncmp(r, word, len) == 0) {
            r += len;
            cnt++;
        } else {
            *w++ = *r++;
        }
    }
    *w = '\0';
    return cnt;
}
