#include <stdio.h>
#include <string.h>

struct Letter {
    char ch;
    int count;
    int first;
};

int main(void) {
    char s[205];
    struct Letter arr[26], tmp;
    int n = 0, i, j, k, len;
    char c;

    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    len = strlen(s);

    for (i = 0; i < len; i++) {
        c = s[i];
        if (c >= 'A' && c <= 'Z') {
            c = c - 'A' + 'a';
        }
        if (c < 'a' || c > 'z') {
            continue;
        }
        for (k = 0; k < n; k++) {
            if (arr[k].ch == c) {
                arr[k].count++;
                break;
            }
        }
        if (k == n) {
            arr[n].ch = c;
            arr[n].count = 1;
            arr[n].first = i;
            n++;
        }
    }

    if (n == 0) {
        printf("알파벳이 없어요.\n");
        return 0;
    }
    // 횟수 많은 순, 같으면 first 작은 순
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j].count < arr[j + 1].count ||
                (arr[j].count == arr[j + 1].count && arr[j].first > arr[j + 1].first)) {
                tmp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tmp;
            }
        }
    }
    for (i = 0; i < n && i < 3; i++) {
        printf("%d. %c - %d번 (처음 위치 %d)\n", i + 1, arr[i].ch, arr[i].count, arr[i].first);
    }
    return 0;
}
