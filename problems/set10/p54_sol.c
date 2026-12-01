#include <stdio.h>

struct Cup {
    char label[20];
    int volume;
    double temp;
};

int main(void) {
    struct Cup a, t;
    struct Cup b = {"기본잔", 250, 20.0};
    scanf("%s %d %lf", a.label, &a.volume, &a.temp);
    if (a.volume < b.volume) {
        t = a;
        a = b;
        b = t;
    }
    printf("1번 잔: %s %dml %.1f도\n", a.label, a.volume, a.temp);
    printf("2번 잔: %s %dml %.1f도\n", b.label, b.volume, b.temp);
    return 0;
}
