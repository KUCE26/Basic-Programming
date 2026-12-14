#include <stdio.h>

void removeChar(const char *s, char target) {
    int i;

    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] != target) {
            putchar(s[i]);
        }
    }
}

int main(void) {
    char word[101], target;

    scanf("%s", word);
    scanf(" %c", &target);

    removeChar(word, target);
    putchar('\n');

    return 0;
}
