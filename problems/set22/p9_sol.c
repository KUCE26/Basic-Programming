#include <stdio.h>

int total_cost(int people, int days, int transport, int room, int meal);
int per_person(int total, int people);

int main(void) {
    int people, days, transport, room, meal, total, each;

    scanf("%d %d %d %d %d", &people, &days, &transport, &room, &meal);
    total = total_cost(people, days, transport, room, meal);
    each = per_person(total, people);
    printf("총 경비: %d원\n", total);
    printf("1인당: %d원\n", each);
    printf("남는 돈: %d원\n", each * people - total);
    return 0;
}

int total_cost(int people, int days, int transport, int room, int meal) {
    return people * transport + (days - 1) * room + people * days * meal;
}

int per_person(int total, int people) {
    return (total + people * 100 - 1) / (people * 100) * 100;
}
