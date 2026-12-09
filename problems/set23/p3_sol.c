#include <stdio.h>

int main(void) {
    int w, h, nw, nh;
    double scale;

    scanf("%d %d %d", &w, &h, &nw);
    nh = h * nw / w;
    scale = (double)nw / w * 100;
    printf("새 해상도: %dx%d\n", nw, nh);
    printf("배율: %.2f%%\n", scale);
    if (nw < w) {
        printf("작아졌어요.\n");
    } else if (nw > w) {
        printf("커졌어요.\n");
    } else {
        printf("그대로예요.\n");
    }
    return 0;
}
