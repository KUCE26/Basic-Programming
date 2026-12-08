#include <stdio.h>

int main(void) {
    int cnt;
    char names[101][101];
    int i;

    scanf("%d", &cnt);
    for (i = 0; i < cnt; i++) {
        scanf("%s", names[i]);
    }
    for (i = 0; i < cnt; i++) {
        if (names[i][0] == 'F') {
            printf("%s\n", names[i]);
        }
    }
    return 0;
}
