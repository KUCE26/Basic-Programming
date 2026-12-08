#include <stdio.h>
#include <ctype.h>

int countVowels(const char *str) {
    int cnt = 0;
    while (*str != '\0') {
        char c = tolower(*str);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            cnt++;
        }
        str++;
    }
    return cnt;
}

int main() {
    char input[100];
    fgets(input, sizeof(input), stdin);
    int vowelCount = countVowels(input);
    printf("모음의 개수: %d\n", vowelCount);
    return 0;
}
