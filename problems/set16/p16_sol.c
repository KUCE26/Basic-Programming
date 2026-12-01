#include <stdio.h>
#include <string.h>

int findFirstOccurrence(const char *s, const char *t) {
    int n = strlen(s), m = strlen(t);
    int i, j;
    for (i = 0; i + m <= n; i++) {
        for (j = 0; j < m; j++) {
            if (*(s + i + j) != *(t + j)) break;
        }
        if (j == m) return i;
    }
    return -1;
}

int main() {
    char str1[100], str2[100];

    scanf("%s", str1);
    scanf("%s", str2);

    int index = findFirstOccurrence(str1, str2);

    if (index != -1) {
        printf("두 번째 문자열이 첫 번째 문자열에서 처음으로 등장하는 위치: %d\n", index);
    } else {
        printf("두 번째 문자열이 첫 번째 문자열에서 발견되지 않았습니다.\n");
    }

    return 0;
}
