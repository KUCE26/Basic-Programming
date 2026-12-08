#include <stdio.h>
#include <string.h>

void say(const char *s, int len)
{
    int i, j;
    for (i = 0; i < len; i++) {
        for (j = 0; j <= i; j++) {
            printf("%c", s[j]);
        }
        printf("\n");
    }
}

int main(void)
{
    char str[101];
    scanf("%s", str);
    int len = strlen(str);

    say(str, len);

    return 0;
}
