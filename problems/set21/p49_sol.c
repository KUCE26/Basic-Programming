#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int cmp(const void *a, const void *b)
{
    return strcmp((const char *) a, (const char *) b);
}

int main(void)
{
    char str[1001];
    static char strs[1000][1001];
    int length, i;

    scanf("%s", str);
    length = strlen(str);

    for (i = 0; i < length; i++) {
        strcpy(strs[i], str + i);
    }

    qsort(strs, length, sizeof(strs[0]), cmp);

    for (i = 0; i < length; i++) {
        printf("%s\n", strs[i]);
    }
    return 0;
}
