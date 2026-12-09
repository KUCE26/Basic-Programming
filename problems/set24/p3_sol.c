#include <stdio.h>
#include <math.h>

int gcd(int a, int b);

int main(void) {
    int w, h, g;
    double diag, ppi;

    scanf("%d %d %lf", &w, &h, &diag);
    g = gcd(w, h);
    ppi = sqrt((double)w * w + (double)h * h) / diag;

    printf("화면비: %d:%d\n", w / g, h / g);
    printf("PPI: %.2f\n", ppi);
    if (ppi >= 200) {
        printf("등급: 레티나급\n");
    } else if (ppi >= 100) {
        printf("등급: 선명\n");
    } else {
        printf("등급: 보통\n");
    }
    return 0;
}

int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gcd(b, a % b);
}
