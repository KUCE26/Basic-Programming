#include <stdio.h>

struct Point {
    int x;
    int y;
};

int main(void) {
    struct Point pt;
    scanf("%d %d", &pt.x, &pt.y);
    printf("(%d, %d)\n", pt.x, pt.y);
    return 0;
}
