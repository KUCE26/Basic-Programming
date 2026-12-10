#include <stdio.h>

struct Card {
    char name[20];
    int power;
};

int main(void) {
    struct Card card;
    scanf("%s %d", card.name, &card.power);
    printf("%s %d\n", card.name, card.power);
    return 0;
}
