#include <stdio.h>

int main(void) {
    int w, h, pixels;

    scanf("%d %d", &w, &h);
    pixels = w * h;
    printf("총 픽셀: %d개\n", pixels);
    printf("메가픽셀: %.1fMP\n", pixels / 1000000.0);
    return 0;
}
