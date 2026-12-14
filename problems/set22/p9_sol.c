#include <stdio.h>

int totalCost(int people, int transport, int room) {
    return people * transport + room;
}

int main(void) {
    int people, transport, room, total;

    scanf("%d %d %d", &people, &transport, &room);
    total = totalCost(people, transport, room);

    printf("총 경비: %d원\n", total);
    printf("1인당: %d원\n", total / people);

    return 0;
}
