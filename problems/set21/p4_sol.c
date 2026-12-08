#include <stdio.h>

int main(void) {
    int year, month, day, hour, minute, second;
    scanf("%d?%d:%d| %d-%d=%d", &year, &month, &day, &hour, &minute, &second);
    printf("%d/%d/%d, %d:%d:%d\n", year, month, day, hour, minute, second);

    return 0;
}
