#include <stdio.h>

struct Item {
    int price;
    int count;
};

int total(struct Item *items, int n) {
    int i;
    int s = 0;
    for (i = 0; i < n; i++) {
        s += items[i].price * items[i].count;
    }
    return s;
}

int main(void) {
    struct Item items[5];
    int n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        scanf("%d %d", &items[i].price, &items[i].count);
    }
    printf("%d\n", total(items, n));
    return 0;
}
