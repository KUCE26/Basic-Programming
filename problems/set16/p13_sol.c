#include <stdio.h>

void inputInteger(void *ptr) {
    printf("정수를 입력하세요: ");
    scanf("%d", (int *)ptr);
}

void inputFloat(void *ptr) {
    printf("실수를 입력하세요: ");
    scanf("%lf", (double *)ptr);
}

void inputString(void *ptr) {
    printf("문자열을 입력하세요: ");
    scanf("%s", (char *)ptr);
}

void printValue(const void *ptr, int dataType) {
    switch (dataType) {
        case 1:
            printf("입력한 정수: %d\n", *(const int *)ptr);
            break;
        case 2:
            printf("입력한 실수: %.2lf\n", *(const double *)ptr);
            break;
        case 3:
            printf("입력한 문자열: %s\n", (const char *)ptr);
            break;
        default:
            printf("잘못된 선택입니다.\n");
    }
}

int main() {
    int choice;
    printf("데이터 타입을 선택하세요:\n");
    printf("1. 정수\n");
    printf("2. 실수\n");
    printf("3. 문자열\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            {
                int integerValue;
                inputInteger(&integerValue);
                printValue(&integerValue, 1);
            }
            break;
        case 2:
            {
                double floatValue;
                inputFloat(&floatValue);
                printValue(&floatValue, 2);
            }
            break;
        case 3:
            {
                char stringValue[100];
                inputString(stringValue);
                printValue(stringValue, 3);
            }
            break;
        default:
            printf("잘못된 선택입니다.\n");
            break;
    }

    return 0;
}
