#include <stdio.h>

struct Room {
    int people;
    char grade;
};

int main(void) {
    struct Room rooms[4] = {{3, 'B'}, {6, 'A'}, {2, 'C'}, {0, 'B'}};
    int n, newPeople, i, total = 0;
    scanf("%d %d", &n, &newPeople);
    printf("%d호실(등급 %c)의 손님 수 : %d\n", n, rooms[n].grade, rooms[n].people);
    rooms[n].people = newPeople;
    printf("변경 후 %d호실의 손님 수 : %d\n", n, rooms[n].people);
    for (i = 0; i < 4; i++) total += rooms[i].people;
    printf("전체 손님 수 : %d\n", total);
    return 0;
}
