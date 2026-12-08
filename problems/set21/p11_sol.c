#include <stdio.h>

int main(void) {
    int answer1, answer2, answer3;

    answer1 = (5 == 5);
    answer2 = (5 < 4);
    answer3 = (3 <= 7);

    printf("%d %d %d\n", answer1, answer2, answer3);
    return 0;
}
