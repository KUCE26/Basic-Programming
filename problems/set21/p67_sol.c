#include <stdio.h>

struct Point {
    int x, y;
};

struct Circle {
    int radius;
    struct Point a;
};

int main() {
    struct Circle c1;
    c1.a.x = 3;
    c1.a.y = 7;
    c1.radius = 5;

    printf("원의 중심 x좌표는 %d, y좌표는 %d, 반지름은 %d\n", c1.a.x, c1.a.y, c1.radius);

    return 0;
}
