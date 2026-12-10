#include <stdio.h>

int main(void) {
    char s[21];
    scanf("%20s", s);
    char *p = s;
    int count = 0;
    while (*p != '\0') {
        if (*p == 'a') {
            count++;
        }
        p++;
    }
    printf("%d\n", count);
    return 0;
}
