#include <stdio.h>

struct Hotel {
    int people;
    char grade;
};

int main()
{
    struct Hotel hotel[3] = {{3, 'B'}, {6, 'A'}, {2, 'C'}};

    int n, newPeople;

    scanf("%d %d", &n, &newPeople);

    printf("%d호실의 손님 수 : %d\n", n, hotel[n].people);

    hotel[n].people = newPeople;

    printf("변경 후 %d호실의 손님 수 : %d\n", n, hotel[n].people);

    return 0;
}
