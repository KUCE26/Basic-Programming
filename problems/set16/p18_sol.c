#include <stdio.h>

typedef struct {
    int id;
    char name[150];
    double price;
} Product;

int main() {
    Product product1;

    printf("물건 정보 입력\n");
    printf("ID: ");
    scanf("%d", &product1.id);
    printf("이름: ");
    scanf("%s", product1.name);
    printf("가격: ");
    scanf("%lf", &product1.price);

    printf("\n입력한 물건 정보\n");
    printf("ID: %d\n", product1.id);
    printf("이름: %s\n", product1.name);
    printf("가격: %.2lf\n", product1.price);

    return 0;
}
