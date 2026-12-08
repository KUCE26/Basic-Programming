#include <stdio.h>
#include <string.h>

int main(void) {
    char axe[11];
    scanf("%10s", axe);

    if (strcmp(axe, "gold") == 0) {
        printf("제 도끼입니다!\n");
    }
    else {
        printf("제 도끼가 맞는 거 같기도 하고... 아닌 거 같기도 하고...\n");
    }

    return 0;
}
