#include <stdio.h>

int main(void) {
    int num;

    scanf("%d", &num);

    if (num >= 5) {
        printf("%d은(는) 5보다 크거나 같습니다.\n", num);
    }

    if (num < 5) {
        printf("%d은(는) 5보다 작습니다.\n", num);
    }

    return 0;
}
