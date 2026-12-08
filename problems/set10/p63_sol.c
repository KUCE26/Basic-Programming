#include <stdio.h>
#include <string.h>

struct Item {
    char name[20];
    int price;
    int stock;
};

int findIndex(const struct Item shop[], int n, const char *name) {
    int i;
    for (i = 0; i < n; i++) {
        if (strcmp(shop[i].name, name) == 0) return i;
    }
    return -1;
}

int main(void) {
    struct Item shop[5] = {
        {"pen", 500, 10}, {"note", 1200, 3}, {"bag", 25000, 0},
        {"ruler", 800, 7}, {"glue", 1500, 2}
    };
    int q, i, qty, idx, sales = 0;
    char name[20];
    scanf("%d", &q);
    for (i = 0; i < q; i++) {
        scanf("%s %d", name, &qty);
        idx = findIndex(shop, 5, name);
        if (idx < 0) {
            printf("%s: 없는 상품\n", name);
        } else if (shop[idx].stock == 0) {
            printf("%s: 품절\n", name);
        } else if (qty > shop[idx].stock) {
            printf("%s: 재고 부족 (남은 재고 %d)\n", name, shop[idx].stock);
        } else {
            shop[idx].stock -= qty;
            sales += shop[idx].price * qty;
            printf("%s: %d개 구매, 금액 %d원, 남은 재고 %d\n", name, qty, shop[idx].price * qty, shop[idx].stock);
        }
    }
    printf("총 매출: %d원\n", sales);
    return 0;
}
