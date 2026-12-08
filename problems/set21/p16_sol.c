#include <stdio.h>

int main(void) {
    int student_score;

    scanf("%d", &student_score);
    if (student_score >= 90) {
        printf("A\n");
    }
    else if (student_score >= 80) {
        printf("B\n");
    }
    else if (student_score >= 70) {
        printf("C\n");
    }
    else {
        printf("F\n");
    }
    return 0;
}
