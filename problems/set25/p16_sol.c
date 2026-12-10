#include <stdio.h>

struct Garden {
    int w;
    int h;
};

int main(void) {
    struct Garden g;
    int area = 0;
    scanf("%d %d", &g.w, &g.h);
    area = g.w * g.h;
    printf("%d\n", area);
    return 0;
}
