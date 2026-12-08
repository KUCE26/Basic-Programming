#include <stdio.h>

int main(void)
{
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);
    if (a == 0 || b == 0 || c == 0) {
        printf("엘리스 토끼 학생, 시간 있나요?\n");
    }
    else if (a != 4.5 && b != 4.5 && c != 4.5) {
        printf("엘리스 토끼 학생, 시간 있나요?\n");
    }
    else {
        printf("면담 불가!\n");
    }

    return 0;
}
