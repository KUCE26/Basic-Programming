#include <stdio.h>

int main(void) {
    char *days[7] = {"월", "화", "수", "목", "금", "토", "일"};
    int n;
    scanf("%d", &n);
    printf("%s요일\n", days[n]);
    return 0;
}
