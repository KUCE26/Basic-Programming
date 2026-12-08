#include <stdio.h>

int main(void) {
    int num1 = 23571;
    int num2 = num1 * 1024;
    float num3 = num2 / 243.0f;
    float num4 = num3 + 4927819;
    float answer = num4 - 829176;

    printf("체셔가 생각한 답은 %.0f야!\n", answer);

    return 0;
}
