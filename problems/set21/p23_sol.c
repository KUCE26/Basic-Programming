#include <stdio.h>

int main(void) {
    int num;
    int i = 1;

    scanf("%d", &num);

    while (i <= num) {
        if (num % i == 0) {
            printf("%d\n", i);
        }
        i++;
    }
    return 0;
}
