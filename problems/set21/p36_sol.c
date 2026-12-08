#include <stdio.h>

int totalsum(int n);

int main() {
    int n;
    scanf("%d", &n);

    if (n <= 0) {
        printf("양수를 입력하세요.\n");
    } else {
        printf("%d\n", totalsum(n));
    }
    return 0;
}

int totalsum(int n) {
    if (n == 1) {
        return 1;
    }
    return n + totalsum(n - 1);
}
