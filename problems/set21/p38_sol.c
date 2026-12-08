#include <stdio.h>

int main(void)
{
    int score[10];
    int i;

    for (i = 0; i < 10; i++) {
        scanf("%d", &score[i]);
    }

    for (i = 0; i < 10; i++) {
        printf("%d ", score[i] - 5);
    }
    printf("\n");

    return 0;
}
