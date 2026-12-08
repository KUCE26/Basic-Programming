#include <stdio.h>

int main(void) {
    char c1;
    int n1;
    double n2;
    scanf("%c", &c1);
    scanf("%d", &n1);
    scanf("%lf", &n2);

    printf("입력 받은 문자는 %c\n", c1);
    printf("입력 받은 정수는 %d\n", n1);
    printf("입력 받은 실수는 %lf\n", n2);

    return 0;
}
