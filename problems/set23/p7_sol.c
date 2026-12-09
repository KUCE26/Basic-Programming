#include <stdio.h>
#include <string.h>

int main(void) {
    char s[256];
    int cnt[26] = {0};
    int upper = 0, lower = 0, digit = 0, other = 0;
    int i, best = 0;

    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    for (i = 0; s[i] != '\0'; i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            upper++;
            cnt[s[i] - 'A']++;
        } else if (s[i] >= 'a' && s[i] <= 'z') {
            lower++;
            cnt[s[i] - 'a']++;
        } else if (s[i] >= '0' && s[i] <= '9') {
            digit++;
        } else {
            other++;
        }
    }
    for (i = 1; i < 26; i++) {
        if (cnt[i] > cnt[best]) {
            best = i;
        }
    }
    printf("대문자: %d개\n", upper);
    printf("소문자: %d개\n", lower);
    printf("숫자: %d개\n", digit);
    printf("기타: %d개\n", other);
    if (cnt[best] == 0) {
        printf("가장 많은 알파벳: 없음\n");
    } else {
        printf("가장 많은 알파벳: %c (%d번)\n", 'a' + best, cnt[best]);
    }
    return 0;
}
