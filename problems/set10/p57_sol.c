#include <stdio.h>

struct Rect {
    int w;
    int h;
};

void scale(struct Rect *r, int k) {
    r->w *= k;
    r->h *= k;
}

void turn(struct Rect *r) {
    int t = r->w;
    r->w = r->h;
    r->h = t;
}

int area(struct Rect *r) {
    return r->w * r->h;
}

int main(void) {
    struct Rect box;
    int k;
    scanf("%d %d %d", &box.w, &box.h, &k);
    printf("처음: 가로 %d 세로 %d 넓이 %d\n", box.w, box.h, area(&box));
    scale(&box, k);
    printf("확대 후: 가로 %d 세로 %d 넓이 %d\n", box.w, box.h, area(&box));
    turn(&box);
    printf("회전 후: 가로 %d 세로 %d 넓이 %d\n", box.w, box.h, area(&box));
    return 0;
}