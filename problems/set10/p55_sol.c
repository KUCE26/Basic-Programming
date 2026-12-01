#include <stdio.h>
#include <string.h>

struct Word {
    char text[40];
    char rev[40];
    int len;
    int vowels;
};

int main(void) {
    struct Word w;
    int i;
    scanf("%s", w.text);
    w.len = (int)strlen(w.text);
    w.vowels = 0;
    for (i = 0; i < w.len; i++) {
        w.rev[i] = w.text[w.len - 1 - i];
        char c = w.text[i];
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') w.vowels++;
    }
    w.rev[w.len] = '\0';
    printf("단어: %s\n", w.text);
    printf("길이: %d\n", w.len);
    printf("모음: %d\n", w.vowels);
    printf("뒤집기: %s\n", w.rev);
    if (strcmp(w.text, w.rev) == 0) printf("회문입니다\n");
    else printf("회문이 아닙니다\n");
    return 0;
}
