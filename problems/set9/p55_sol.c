#include <stdio.h>

typedef struct {
    int x;
    int y;
} Point;

int main(void) {
    Point a, b;
    int dx, dy;
    scanf("%d %d", &a.x, &a.y);
    scanf("%d %d", &b.x, &b.y);
    printf("A: (%d, %d)\n", a.x, a.y);
    printf("B: (%d, %d)\n", b.x, b.y);
    dx = a.x - b.x;
    dy = a.y - b.y;
    if (dx < 0) dx = -dx;
    if (dy < 0) dy = -dy;
    if (dx == 0 && dy == 0) printf("같은 점입니다\n");
    else printf("가로 거리 %d, 세로 거리 %d\n", dx, dy);
    return 0;
}
