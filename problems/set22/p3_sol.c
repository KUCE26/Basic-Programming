#include <stdio.h>

int main(void) {
    int w, h, a, b, t, g;
    long long pixels;
    double mb;

    scanf("%d %d", &w, &h);
    pixels = (long long)w * h;
    a = w;
    b = h;
    while (b != 0) {
        t = a % b;
        a = b;
        b = t;
    }
    g = a;
    mb = pixels * 4.0 / (1024 * 1024);
    printf("총 픽셀: %lld개\n", pixels);
    printf("화면비: %d:%d\n", w / g, h / g);
    printf("용량: %.2fMB\n", mb);
    if (w > h) {
        printf("가로형\n");
    } else if (w < h) {
        printf("세로형\n");
    } else {
        printf("정사각형\n");
    }
    return 0;
}
