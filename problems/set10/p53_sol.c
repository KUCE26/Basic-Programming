#include <stdio.h>

struct Cat {
    char name[30];
    int height;
    double weight;
};

int main(void) {
    struct Cat c1, c2;
    scanf("%s %d %lf", c1.name, &c1.height, &c1.weight);
    scanf("%s %d %lf", c2.name, &c2.height, &c2.weight);
    if (c1.height != c2.height) {
        printf("승자: %s\n", c1.height > c2.height ? c1.name : c2.name);
        printf("비교한 기준: 키\n");
    } else if (c1.weight != c2.weight) {
        printf("승자: %s\n", c1.weight > c2.weight ? c1.name : c2.name);
        printf("비교한 기준: 몸무게\n");
    } else {
        printf("무승부\n");
    }
    return 0;
}
