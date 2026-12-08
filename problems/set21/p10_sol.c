#include <stdio.h>

int main()
{
    int a = 0;
    int b = 0;

    while (a < 10) {
        printf("%d ", ++a);
    }

    printf("\n");

    while (b < 10) {
        printf("%d ", b++);
    }

    return 0;
}
