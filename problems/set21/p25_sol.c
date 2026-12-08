#include <stdio.h>
#include <string.h>

int main(void) {
    int cnt = 0;
    char obj[21];
    do {
        scanf("%20s", obj);
        cnt += 1;
    } while (strcmp(obj, "diamond") != 0);

    printf("%d\n", cnt);

    return 0;
}
