#include <stdio.h>

struct Fruit {
    char name[20];
    int price;
    int stock;
};

int main(void) {
    struct Fruit shop[5] = {
        {"apple", 1200, 5}, {"banana", 800, 0}, {"cherry", 3000, 12},
        {"grape", 2500, 3}, {"melon", 9000, 1}
    };
    int m, i, cnt = 0;
    scanf("%d", &m);
    for (i = 0; i < 5; i++) {
        if (shop[i].stock >= m) {
            printf("- %s (%d원) x %d\n", shop[i].name, shop[i].price, shop[i].stock);
            cnt++;
        }
    }
    if (cnt == 0) printf("해당하는 과일이 없습니다\n");
    printf("조건에 맞는 과일: %d종\n", cnt);
    return 0;
}
