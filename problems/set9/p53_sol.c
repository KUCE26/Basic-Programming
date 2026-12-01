#include <stdio.h>

struct Watch {
    int hour;
    int minute;
    double price;
} w;

int main(void) {
    scanf("%d %d %lf", &w.hour, &w.minute, &w.price);
    printf("시각: %02d:%02d\n", w.hour, w.minute);
    printf("가격: %.2f\n", w.price);
    return 0;
}
