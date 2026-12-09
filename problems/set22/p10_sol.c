#include <stdio.h>

int main(void) {
    const char *names[4] = {"콜라", "제로콜라", "체리콜라", "바닐라콜라"};
    int votes[4] = {0, 0, 0, 0};
    int n, i, j, v, invalid = 0, max = 0, winners = 0;

    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d", &v);
        if (v >= 1 && v <= 4) {
            votes[v - 1]++;
        } else {
            invalid++;
        }
    }
    for (i = 0; i < 4; i++) {
        printf("%s: %d표", names[i], votes[i]);
        if (votes[i] > 0) {
            printf(" ");
            for (j = 0; j < votes[i]; j++) {
                printf("*");
            }
        }
        printf("\n");
        if (votes[i] > max) {
            max = votes[i];
        }
    }
    printf("무효표: %d표\n", invalid);
    if (max == 0) {
        printf("유효표가 없어요.\n");
        return 0;
    }
    for (i = 0; i < 4; i++) {
        if (votes[i] == max) {
            winners++;
        }
    }
    if (winners == 1) {
        for (i = 0; i < 4; i++) {
            if (votes[i] == max) {
                printf("1위: %s (%d표)\n", names[i], max);
            }
        }
    } else {
        printf("공동 1위: ");
        j = 0;
        for (i = 0; i < 4; i++) {
            if (votes[i] == max) {
                if (j > 0) {
                    printf(", ");
                }
                printf("%s", names[i]);
                j++;
            }
        }
        printf(" (%d표)\n", max);
    }
    return 0;
}
