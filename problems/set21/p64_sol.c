#include <stdio.h>
#include <string.h>
#include <ctype.h>

int isPalindrome(const char *str) {
    int length = strlen(str);
    const char *left = str;
    const char *right = str + (length - 1);

    while (left < right) {
        if (tolower((unsigned char)*left) != tolower((unsigned char)*right)) {
            return 0;
        }
        left++;
        right--;
    }
    return 1;
}

int main() {
    char input[100];
    fgets(input, sizeof(input), stdin);

    input[strcspn(input, "\n")] = '\0';

    if (isPalindrome(input)) {
        printf("입력된 문장은 회문입니다. 저와 함께 엘리스 나라로 떠나볼까요?\n");
    } else {
        printf("입력된 문장은 회문이 아닙니다. 다른 문장을 입력해 보세요.\n");
    }

    return 0;
}
